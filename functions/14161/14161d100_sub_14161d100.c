/* sub_14161d100 @ 0x14161d100
 * 230 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161d11b sub_1416410f0
 *   0x14161d159 sub_141655450
 *   0x14161d1ad sub_14161fd70
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14161d100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161f1e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14161fd70_2; /* likely: accessed elsewhere (types.h) */

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161fd70_0; /* likely: accessed elsewhere (types.h) */

// 0x14161d100 sub_14161d100 (230 bytes)
// likely: that there is no result (heuristic)
void sub_14161d100(struct s_1416410f0_0 *a1, void *a2, struct s_14161fd70_2 *a3, uint32_t a4)
{
    struct s_14161fd70_0 *v1;
    uint32_t v2, v3, v7, v8, v9, v10;
    int64_t v4, v5;
    uint64_t v6;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_14161fd70_0 *)sub_1416410f0(a1);
    v2 = *(uint32_u *)a2;
    v3 = v2 | 0x10;
    v4 = (int32_t)(v2 << 5);
    v5 = v4 >> 15;
    *(uint32_u *)a2 = v3;
    if (v5 < 0) {
        v6 = sub_14161fd70(v1, shadow_1, a3, a4);
        v7 = (((a4 << 5) ^ *(uint32_u *)a2) & 0x3e0) ^ *(uint32_u *)a2;
        *(uint32_u *)a2 = ((((uint32_t)*(uint64_u *)v6 << 10) ^ v7) & 0x7fffc00) ^ v7;
    } else {
        v8 = (int32_t)(v3 << 22) >> 27;
        if (v8 == 11 && a4 != v8) {
            return;
        }
        sub_141655450(v1, v5, a3, a4);
        if (v8 != 12) {
            if (v8 != 13) {
                return;
            }
            if (a4 != 12) {
                v9 = v8;
            } else {
                v9 = 14;
            }
        } else if (a4 == 13) {
            v9 = 14;
        } else {
            v9 = v8;
        }
        if (v9 != v8) {
            v10 = (((v9 << 5) ^ *(uint32_u *)a2) & 0x3e0) ^ *(uint32_u *)a2;
            *(uint32_u *)a2 = ((((uint32_t)((uint64_t)v4 >> 15) << 10) ^ v10) & 0x7fffc00) ^ v10;
        }
    }
    return;
}
