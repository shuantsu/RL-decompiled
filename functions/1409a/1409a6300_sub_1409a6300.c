/* sub_1409a6300 @ 0x1409a6300
 * 151 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a632e (indirect)
 * tail calls:
 *   sub_140396550
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf5e30 u"InitRBPhys(): Can't init physics for component attached to P..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409a6300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a6300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a6300_1) == 48, "");

struct s_1409a6300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1409a6300_32 * */
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a6300_0) == 153, "");

struct s_1409a6300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[318];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a6300_32) == 528, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a6300 sub_1409a6300 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1409a6300(struct s_1409a6300_0 *a1, struct s_1409a6300_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1409a6300_32 *v4;
    bool v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if ((a1->f0x98_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_1409a6300_32 *)a1->f0x90_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0xc9_8 != 9;
    if (v5 || v4->f0x208_64 == (uint64_t)a1) {
        VCALL(a1, 88)(a1, v5) /* likely */; return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"InitRBPhys(): Can't init physics for component attached to PHYS_RigidBody Actor unless it is the CollisionComponent") /* likely */; return;
}
