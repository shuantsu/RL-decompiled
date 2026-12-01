/* sub_141335210 @ 0x141335210
 * 289 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141335225 __chkstk
 *   0x141335281 sub_141334f50
 *   0x1413352b0 (indirect)
 *   0x1413352d2 sub_141335110
 *   0x1413352e5 sub_141230fa0
 *   0x141335301 sub_141242ee0
 *   0x14133530d sub_141236b60
 *   0x141335315 sub_141283090
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141335210(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_141335210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141335210_32) == 16, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x141335210 sub_141335210 (289 bytes)
// likely: the result (heuristic)
uint64_t sub_141335210(struct s_1411e3820_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141335210_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint32_t v7, v8;
    uint32_t local_18;
    uint64_t local_10;

    __chkstk();
    v1 = (struct s_141335210_32 *)a7;
    local_10 = 0;
    local_18 = 0xffffffff;
    if (v1->f0xc_32 == 0) {
        v2 = a5;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0xffffffff;
        } else {
            v5 = ((fn_t)v2)(a2, a3, v1->f0x8_32, &local_10, &local_18) /* likely */;
            if ((uint32_t)v5 == 0) {
                return v5;
            }
            v3 = local_10;
            v4 = local_18;
        }
        v6 = sub_141335110(a2, a3, v3, v4, a6);
        if (v6 == 0) {
            v7 = local_18;
            if (v7 == 6) {
                sub_141236b60(local_10);
                v8 = 0;
            } else if (v7 != 16) {
                v8 = 0;
            } else {
                sub_141242ee0(local_10);
                v8 = 0;
            }
        } else {
            v8 = (uint32_t)sub_141230fa0(a1, v6) /* likely */;
        }
        sub_141283090(v6);
        v5 = v8;
    } else {
        v5 = sub_141334f50(a1, a2, a3, __noarg, a5, a6, v1);
    }
    return v5;
}
