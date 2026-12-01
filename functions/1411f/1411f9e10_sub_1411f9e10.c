/* sub_1411f9e10 @ 0x1411f9e10
 * 218 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9e1b __chkstk
 *   0x1411f9e36 sub_1412099d0
 *   0x1411f9e4b ENGINE_finish
 *   0x1411f9e91 sub_1402790a0
 *   0x1411f9e99 sub_14124a010
 *   0x1411f9eb6 (indirect)
 *   0x1411f9eba sub_14028ee20
 *   0x1411f9ec8 sub_14120a090
 *   0x1411f9ed5 sub_14120a0e0
 * tail calls:
 *   sub_141226fc0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f9e10(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9e10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141226fc0_0 * */
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* struct s_1411f9e10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9e10_0) == 104, "");

struct s_1411f9e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9e10_32) == 160, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141226fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14120a0e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f9e10 sub_1411f9e10 (218 bytes)
// likely: the result (heuristic)
int32_t sub_1411f9e10(struct s_1411f9e10_0 *a1)
{
    struct s_1411f9e10_32 *v1, *v3;
    uint64_t v2, v4, v5, v7, v8;
    struct s_14120a0e0_0 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411f9e10_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = sub_14124a010(sub_1402790a0(v1));
        v3 = (struct s_1411f9e10_32 *)a1->f0x60_64;
        v4 = v3->f0x98_64;
        if (v4 == 0) {
            v5 = sub_14028ee20(v3);
        } else {
            v5 = ((fn_t)v4)(12) /* likely */;
        }
        v6 = (struct s_14120a0e0_0 *)sub_14120a090(v2, v5, 0);
        if (v6 == NULL) {
            return 0;
        }
        sub_14120a0e0(v6);
    } else {
        v7 = sub_1412099d0(&shadow_0, a1->f0x0_32);
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)v7;
        }
        ENGINE_finish(shadow_0);
        if ((uint32_t)v8 != 6 && (uint32_t)v8 != 116) {
            if ((uint32_t)v8 == 408) {
                return sub_141226fc0(a1->f0x20_64);
            }
            if ((uint32_t)(v8 - 1087) >= 2) {
                return 0;
            }
        }
    }
    return 1;
}
