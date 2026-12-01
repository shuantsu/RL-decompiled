/* sub_14187e8d0 @ 0x14187e8d0
 * 113 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffd13
 * calls:
 *   0x14187e8fd (indirect)
 *   0x14187e91e class_1420a1bd8::class_1420a1bd8
 *   0x14187e930 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14187e8d0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187e8d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14187e8d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e8d0_1) == 80, "");

struct class_1420a1bd8; /* likely: a class, its layout is in types.h */

struct s_14187e8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e8d0_32) == 144, "");

// 0x14187e8d0 sub_14187e8d0 (113 bytes)
// likely: the result; parameter a4 (heuristic)
struct class_1420a1bd8 *sub_14187e8d0(uint64_t a1, struct s_14187e8d0_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    struct class_1420a1bd8 *v2;
    struct class_1420a1bd8 *v3;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_1420a1bd8 *)VCALL(v1, 2)(v1, 112, 143, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_1420a1bd8 *)class_1420a1bd8__ctor(v2, a2, a3, *(uint32_u *)(a2->f0x48_64 + 140));
    }
    v3->vt->vf1(v3) /* likely */;
    return (struct class_1420a1bd8 *)v3;
}
