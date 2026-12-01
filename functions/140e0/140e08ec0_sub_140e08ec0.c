/* sub_140e08ec0 @ 0x140e08ec0
 * 165 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e08eee (indirect)
 *   0x140e08efc (indirect)
 *   0x140e08f47 sub_140396550
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50970 u"AdHoc: Tried to AHDS_CreateAccessPoint when not in AHCS_Init..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e08ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e08ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08ec0_1) == 48, "");

struct s_140e08ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08ec0_0) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e08ec0 sub_140e08ec0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140e08ec0(struct s_140e08ec0_0 *a1, struct s_140e08ec0_1 *a2)
{
    void *v1, *v2, *v4, *v6, *v7, *v8;
    uint64_t v3;
    uint32_t v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (void *)a1->f0x68_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (uint32_t)VCALL(v4, 11)(v4) /* likely */;
    if (v5 == 10) {
        v6 = (void *)a1->f0x68_64;
        VCALL(v6, 20)(v6) /* likely */; return;
    }
    if (v5 != 2) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"AdHoc: Tried to AHDS_CreateAccessPoint when not in AHCS_Initialized state ahcs = %d", v5) /* likely */;
        v7 = (void *)a1->f0x68_64;
        VCALL(v7, 18)(v7) /* likely */; return;
    }
    v8 = (void *)a1->f0x68_64;
    VCALL(v8, 13)(v8, 2) /* likely */; return;
}
