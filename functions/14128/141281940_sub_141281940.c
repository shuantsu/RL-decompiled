/* sub_141281940 @ 0x141281940
 * 226 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281959 __chkstk
 *   0x141281985 (indirect)
 *   0x1412819e0 sub_14124c750
 *   0x1412819f5 (indirect)
 *   0x141281a05 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141281940(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281940_32) == 16, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

// 0x141281940 sub_141281940 (226 bytes)
// likely: the result (heuristic)
uint64_t sub_141281940(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141281940_32 *v1;
    uint64_t v2, v3, v5;
    struct s_14124a010_0 *v4;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    __chkstk();
    v1 = (struct s_141281940_32 *)a5;
    v2 = a6;
    v3 = ((fn_t)v1->f0x8_64)(0, a3, v2) /* likely */;
    if (v3 != 0) {
        return v3;
    }
    if (a3 == NULL) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)a3;
    }
    local_40 = 0;
    local_34 = a4;
    local_30 = (uint64_t)v1;
    local_28 = v2;
    sub_14124c750(a1, a2, v4, sub_141281ab0, sub_141281b20, sub_141281a30, local_48);
    v5 = local_40;
    if (v5 != 0) {
        v3 = ((fn_t)v1->f0x8_64)(v5, a3, v2) /* likely */;
        if (v3 != 0) {
            return v3;
        }
    }
    v3 = ((fn_t)v1->f0x8_64)(0, a3, v2) /* likely */;
    return v3;
}
