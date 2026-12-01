/* sub_1411fb330 @ 0x1411fb330
 * 247 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb339 __chkstk
 *   0x1411fb376 sub_14122e040
 *   0x1411fb38f sub_1411f29a0
 *   0x1411fb39b sub_1412099d0
 *   0x1411fb3b0 ENGINE_finish
 *   0x1411fb3bc sub_1411f20e0
 *   0x1411fb3c8 sub_1412099d0
 *   0x1411fb3d9 ENGINE_finish
 *   0x1411fb3e7 ENGINE_finish
 * tail calls:
 *   sub_141217a40
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f81310 g_141f81310 read|addr|indexed 4
 *   0x141f81318 g_141f81318 addr
 * interface:
 *   signature: i8@rax sub_1411fb330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb330_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_141217a40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb330_0) == 104, "");

struct s_141217a40_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fb330 sub_1411fb330 (247 bytes)
// likely: the result (heuristic)
int8_t sub_1411fb330(struct s_1411fb330_0 *a1, void *a2)
{
    struct s_141217a40_0 *v1;
    uint64_t v2, v4, v5, v6, v7;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141217a40_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        return sub_141217a40(v1, a2);
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) {
            v3 = *(uint32_u *)(g_141f81310 + (v2 << 4));
            break;
        }
        v2 = v2 + 1;
        if (v2 >= 12) {
            v4 = sub_1411f29a0(a2);
            v5 = sub_1412099d0(&shadow_0, (uint32_t)v4);
            if (v5 == 0) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)v5;
            }
            ENGINE_finish(shadow_0);
            if (v3 != 0) break;
            v6 = sub_1411f20e0(a2);
            v7 = sub_1412099d0(&shadow_0, (uint32_t)v6);
            if (v7 == 0) {
                ENGINE_finish(shadow_0);
                v3 = 0;
                break;
            }
            v3 = *(uint32_u *)v7;
            ENGINE_finish(shadow_0);
            break;
        }
    }
    return a1->f0x0_32 == v3;
}
