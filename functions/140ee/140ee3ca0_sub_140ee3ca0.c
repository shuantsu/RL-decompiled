/* sub_140ee3ca0 @ 0x140ee3ca0
 * 249 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee3cc2 sub_140f4c950
 *   0x140ee3ccc sub_1403378d0
 *   0x140ee3cd4 sub_140f4c950
 *   0x140ee3cde sub_1403378d0
 *   0x140ee3ce9 sub_140f06e90
 *   0x140ee3d5c sub_140303d60
 *   0x140ee3d72 sub_140ee2800
 *   0x140ee3d7c sub_14030ad50
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ee3ca0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e8d490_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140ee2800_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee3ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3ca0_32) == 148, "");

struct s_140ee3ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3ca0_33) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee3ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3ca0_34) == 104, "");

// 0x140ee3ca0 sub_140ee3ca0 (249 bytes)
// likely: the result (heuristic)
int32_t sub_140ee3ca0(struct s_140ee2800_0 *a1, uint32_t a2, uint64_t a3, struct s_140303d60_1 *a4)
{
    struct s_140ee3ca0_32 *v1;
    struct s_140ee3ca0_34 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    int32_t v6, v9;
    void *v8;
    int64_t v10;
    uint8_t local_40[16];
    uint32_t local_30;
    uint64_t local_28;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (struct s_140ee3ca0_32 *)sub_1403378d0(sub_140f4c950(), 0);
    v2 = (struct s_140ee3ca0_34 *)sub_140f06e90(*(uint64_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96), a2);
    if (v2 == NULL) {
        v3 = v1->f0x90_32 + 1;
    } else {
        v4 = v2->f0x60_64;
        if (v4 == 0) {
            v3 = v1->f0x90_32 + 1;
        } else {
            v5 = v1->f0x88_64;
            v6 = v1->f0x90_32;
            v7 = v5 + ((int64_t)v6 << 3);
            v8 = (void *)v5;
            while ((uint64_t)v8 < v7) {
                if (*(uint64_u *)v8 == v4) {
                    v9 = (uint32_t)(((uint64_t)v8 - v5) >> 3);
                    v3 = v9 == -1 ? v6 : v9;
                    goto L_b8;
                }
                v8 = v8 + 8;
            }
            v3 = v6;
        }
    }
L_b8:
    local_30 = 0;
    local_28 = 0;
    sub_140303d60(local_40, a4);
    v10 = sub_140ee2800(a1, a2, a3, local_40, v3);
    sub_14030ad50(a4);
    return v10;
}
