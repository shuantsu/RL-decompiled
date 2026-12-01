/* sub_1411e4ab0 @ 0x1411e4ab0
 * 509 bytes, 29 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4ac3 __chkstk
 *   0x1411e4ad4 sub_1411e45a0
 *   0x1411e4b08 sub_1405eced0
 *   0x1411e4b1e sub_1411e4cb0
 *   0x1411e4b2b sub_1411e4540
 *   0x1411e4b41 (indirect)
 *   0x1411e4b56 sub_1412122a0
 *   0x1411e4b6c sub_1411e4540
 *   0x1411e4b83 sub_1411e4540
 *   0x1411e4b9b sub_1411eccf0
 *   0x1411e4bb9 sub_1411e53e0
 *   0x1411e4be6 sub_1411ec790
 *   0x1411e4bff (indirect)
 *   0x1411e4c18 sub_1412122a0
 *   0x1411e4c29 sub_1405b0510
 *   0x1411e4c35 sub_1405b0510
 *   0x1411e4c40 sub_141235550
 *   0x1411e4c6e sub_1411e82c0
 *   0x1411e4c89 sub_1411eccb0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e4ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4ab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e4ab0_33 * */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4ab0_1) == 80, "");

struct s_1411e4ab0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4ab0_32) == 16, "");

struct s_1411e4ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x10[136];
    uint64_t f0x98_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4ab0_33) == 160, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4ab0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4ab0_34) == 16, "");

struct s_141235c20_1; /* likely: accessed elsewhere (types.h) */

// 0x1411e4ab0 sub_1411e4ab0 (509 bytes)
// likely: the result (heuristic)
int32_t sub_1411e4ab0(void *a1, struct s_1411e4ab0_1 *a2, struct s_1405eced0_0 *a3)
{
    struct s_1411e4ab0_32 *v1;
    struct s_1411e4ab0_33 *v2;
    uint64_t v3, v12;
    int32_t v4, v10;
    uint32_t v5, v6;
    struct s_1411e4ab0_34 *v7;
    struct s_1405b0510_0 *v8, *v11;
    struct s_141235c20_1 *v9;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    __chkstk();
    v1 = (struct s_1411e4ab0_32 *)sub_1411e45a0();
    v2 = (struct s_1411e4ab0_33 *)a2->f0x0_64;
    shadow_1 = 0;
    if (v1 == NULL) {
        return (uint64_t)v1 - 1;
    }
    *(uint64_u *)a1 = 0;
    v3 = sub_1405eced0(a3);
    if ((uint32_t)sub_1411e4cb0(a2, 1, v3, v1) == 1) {
        if ((uint32_t)((fn_t)a2->f0x48_64)(a2, a3, v1->f0x8_64) /* likely */ != 0) {
            if ((uint32_t)sub_1412122a0(a2, v1->f0x8_64, 0xffffffff) != 0) {
                *(uint64_u *)a1 = v1->f0x8_64;
                v1->f0x0_32 = 0;
                sub_1411e4540(v1);
                return 1;
            }
        }
        sub_1411e4540(v1);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_1411eccf0(v2->f0x98_64) == 0) {
            return 0;
        }
        v4 = (uint32_t)sub_1411e53e0(v2->f0x8_64, 1, v3, &shadow_1);
        if (v4 == -1) {
            v5 = 0;
        } else if (v4 >= (int32_t)(shadow_1 + v4)) {
            v5 = 0;
        } else {
            v6 = v4;
            v5 = 0;
            for (;;) {
                v7 = (struct s_1411e4ab0_34 *)sub_1411ec790(v2->f0x8_64, v6);
                if (v7->f0x0_32 != 1) break;
                if ((uint32_t)((fn_t)a2->f0x48_64)(a2, shadow_2, v7->f0x8_64) /* likely */ == 0) goto continue_b18;
                if ((uint32_t)sub_1412122a0(a2, v7->f0x8_64, 0xffffffff) != 0) {
                    *(uint64_u *)a1 = v7->f0x8_64;
                    v5 = 1;
                    break;
                }
                v8 = *(ptr_u *)a1;
                if (v8 != NULL) {
                    v9 = (struct s_141235c20_1 *)sub_1405b0510(v8);
                    if ((int32_t)sub_141235550(sub_1405b0510(v7->f0x8_64), v9) < 1) {
                        v5 = 1;
                        goto continue_b18;
                    }
                }
                *(uint64_u *)a1 = v7->f0x8_64;
                v5 = 1;
            continue_b18:
                v10 = v6 + 1;
                if (v10 >= (int32_t)(shadow_1 + v4)) break;
                v6 = v10;
            }
        }
        v11 = *(ptr_u *)a1;
        if (v11 != NULL) {
            v12 = sub_1411e82c0(v11);
            if ((uint32_t)v12 == 0) {
                *(uint64_u *)a1 = 0;
                v5 = v12 - 1;
            }
        }
        sub_1411eccb0(v2->f0x98_64);
        return v5;
    }
    sub_1411e4540(v1);
    return 0;
}
