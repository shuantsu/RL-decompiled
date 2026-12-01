/* sub_140cbefa0 @ 0x140cbefa0
 * 359 bytes, 22 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cbf003 (indirect)
 *   0x140cbf04f class_141dfa8a0::vf1
 *   0x140cbf056 (indirect)
 *   0x140cbf067 (indirect)
 *   0x140cbf09a sub_14135f770
 *   0x140cbf0df sub_140cd5770
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141dfa8a0 g_141dfa8a0 stored
 * interface:
 *   signature: i64@rax sub_140cbefa0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa8a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x40_64 */

struct s_140cbefa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbefa0_32) == 72, "");

// 0x140cbefa0 sub_140cbefa0 (359 bytes)
// likely: the result (heuristic)
uint64_t sub_140cbefa0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_140cbefa0_32 *v1;
    uint64_t v2, v3, v5, v7, v8, v9, v10, v11;
    void *v4, *v12;
    struct class_141dfa8a0 *v6;

    v1 = (struct s_140cbefa0_32 *)a5;
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x8_64;
        v3 = 0;
        while (*(uint64_u *)v4 != 0) {
            v3 = v3 + 1;
            if (v3 >= v2) break;
            v4 = v4 + 8;
        }
        if (v3 == 256) {
            return 0;
        }
    }
    v5 = (a1 + 15) & 0xfffffffffffffff0;
    v6 = (struct class_141dfa8a0 *)VCALL(a4, 10)(a4, 72, 0) /* likely */;
    if (v6 == NULL) {
        return 0;
    }
    v6->f0x18_32 = a3;
    v6->f0x1c_32 = a2;
    v6->f0x20_64 = v5;
    v6->f0x28_64 = 0;
    v6->f0x40_64 = 0;
    v6->vt = (void *)&g_141dfa8a0;
    if ((uint8_t)class_141dfa8a0__vf1(v6) == 0) {
        v6->vt->vf0(v6, 1) /* likely */;
        return 0;
    }
    v6->f0x30_64 = v3;
    sub_14135fa40((void *)v1 + 32, v3 << 24, v5 >> 4);
    v7 = v1->f0x10_64;
    v1->f0x40_64 = v1->f0x40_64 + v5;
    if (v3 != v7) {
        *(ptr_u *)(v1->f0x8_64 + (v3 << 3)) = v6;
        return (uint64_t)v6;
    }
    v8 = v1->f0x18_64;
    v9 = v7 + 1;
    if (v9 >= v7) {
        if (v9 > v8) {
            v10 = (v9 >> 2) + v9;
            sub_140cd5770((void *)v1 + 8, (void *)v1 + 8, v10);
        }
    } else if (v9 < v8 >> 1) {
        v11 = v9;
        sub_140cd5770((void *)v1 + 8, (void *)v1 + 8, v11);
    }
    v12 = (void *)v1->f0x8_64;
    v1->f0x10_64 = v9;
    *(ptr_u *)(v12 + (v9 << 3) - 8) = v6;
    return (uint64_t)v6;
}
