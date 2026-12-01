/* sub_1412361b0 @ 0x1412361b0
 * 412 bytes, 25 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412361cf __chkstk
 *   0x1412361ed sub_1411ec420
 *   0x1412361fd sub_1411eccf0
 *   0x14123620e sub_1411ec720
 *   0x14123621a sub_1411eccb0
 *   0x14123623b sub_1411ec200
 *   0x14123624e sub_1411ec540
 *   0x141236267 sub_1411ec790
 *   0x141236275 sub_141243650
 *   0x141236296 sub_1402790a0
 *   0x1412362a1 sub_1411ffb00
 *   0x1412362d1 sub_1402790a0
 *   0x1412362e0 sub_1411ec540
 *   0x1412362f6 sub_1411ec790
 *   0x141236307 sub_1411ffb00
 *   0x141236316 sub_1411ec540
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412361b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412361b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412361b0_2) == 24, "");

struct s_1412361b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411ec200_0 * */
    uint8_t _pad_0x38[160];
    uint64_t f0xd8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412361b0_0) == 224, "");

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412361b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1411ec790_0 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412361b0_32) == 52, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_1412361b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ffb00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412361b0_33) == 16, "");

// 0x1412361b0 sub_1412361b0 (412 bytes)
// likely: the result (heuristic)
uint64_t sub_1412361b0(struct s_1412361b0_0 *a1, uint64_t a2, struct s_1412361b0_2 *a3, struct s_1411ffb00_0 *a4)
{
    struct s_1411ec200_0 *v1, *v2;
    uint64_t v3;
    int32_t v4, v5, v12, v14;
    uint32_t v6, v10;
    struct s_1412361b0_32 *v7;
    struct s_1411ec790_0 *v8;
    struct s_1411ffb00_0 *v9;
    struct s_1412361b0_33 *v11;
    void *v13;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    __chkstk();
    v1 = (struct s_1411ec200_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411ec420(v1) == 0) {
        if ((uint32_t)sub_1411eccf0(a1->f0xd8_64) == 0) {
            return 0;
        }
        sub_1411ec720(a1->f0x30_64);
        sub_1411eccb0(a1->f0xd8_64);
    }
    v2 = (struct s_1411ec200_0 *)a1->f0x30_64;
    v3 = a3->f0x10_64;
    local_78 = *(uint128_u *)a3;
    local_68 = v3;
    v4 = (uint32_t)sub_1411ec200(v2, &local_78);
    if (v4 < 0) {
        return 0;
    }
    v5 = (uint32_t)sub_1411ec540(a1->f0x30_64);
    if (v4 >= v5) {
        return 0;
    }
    v6 = v4;
    do {
        v7 = (struct s_1412361b0_32 *)sub_1411ec790(a1->f0x30_64, v6);
        if ((uint32_t)sub_141243650(v7, a3) != 0) break;
        v8 = (struct s_1411ec790_0 *)v7->f0x28_64;
        if (v8 != NULL) {
            if (a4 != NULL) {
                v9 = a4;
            } else {
                v9 = (struct s_1411ffb00_0 *)sub_1402790a0(a1);
                v8 = (struct s_1411ec790_0 *)v7->f0x28_64;
            }
            if ((int32_t)sub_1411ec540(v8) >= 1) {
                v10 = 0;
                for (;;) {
                    v11 = (struct s_1412361b0_33 *)sub_1411ec790(v7->f0x28_64, v10);
                    if (v11->f0x0_32 == 4) {
                        if ((uint32_t)sub_1411ffb00(v9, v11->f0x8_64) == 0) goto L_b11;
                    }
                    v12 = v10 + 1;
                    if (v12 < (int32_t)sub_1411ec540(v7->f0x28_64)) {
                        v10 = v12;
                    } else {
                        break;
                    }
                }
            }
            a3 = (struct s_1412361b0_2 *)shadow_2;
            goto continue_b22;
        }
        if (a4 != NULL) {
            if ((uint32_t)sub_1411ffb00(a4, sub_1402790a0(a1)) != 0) goto continue_b22;
        }
    L_b11:
        v13 = (void *)shadow_1;
        if (v13 != NULL) {
            *(ptr_u *)v13 = v7;
        }
        return (uint64_t)(v7->f0x30_32 == 8) + 1;
    continue_b22:
        v14 = v6 + 1;
        v6 = v14;
    } while ((int32_t)v6 < v5);
    return 0;
}
