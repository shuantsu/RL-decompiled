/* sub_14153b230 @ 0x14153b230
 * 580 bytes, 25 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153b25e sub_1414fee50
 *   0x14153b278 sub_1413c4ca0
 *   0x14153b2a7 (indirect)
 *   0x14153b2c2 sub_141533150
 *   0x14153b2cd sub_1414fee50
 *   0x14153b2e9 (indirect)
 *   0x14153b2fd sub_141533150
 *   0x14153b34a sub_141517940
 *   0x14153b35c sub_1414d64f0
 *   0x14153b366 sub_1414d8660
 *   0x14153b37d sub_141517940
 *   0x14153b3a6 sub_1414fee50
 *   0x14153b3c0 sub_1413c4ca0
 *   0x14153b3e8 sub_1414e0ce0
 *   0x14153b3fb sub_1413c5580
 *   0x14153b403 sub_1414d8660
 *   0x14153b418 sub_1415147e0
 *   0x14153b453 sub_1413c5580
 *   0x14153b45d sub_1414d8660
 *   0x14153b467 sub_1414d8660
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200faa4 "System"
 *   0x142023b28 "onSetConversionStatus"
 * interface:
 *   signature: void sub_14153b230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14153b230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153b230_38 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14153b230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_0) == 240, "");

struct s_14153b230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14153b230_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_32) == 104, "");

struct s_14153b230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_33) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153b230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_34) == 28, "");

struct s_14153b230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_35) == 40, "");

struct s_14153b230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_36) == 40, "");

struct s_14153b230_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_37) == 36, "");

struct s_14153b230_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_38) == 1, "");

struct s_14153b230_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_39) == 1256, "");

struct s_14153b230_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_40) == 28, "");

struct s_14153b230_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_41) == 28, "");

struct s_14153b230_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b230_42) == 28, "");

// 0x14153b230 sub_14153b230 (580 bytes)
// likely: that there is no result (heuristic)
void sub_14153b230(struct s_14153b230_0 *a1, void *a2)
{
    struct s_14153b230_32 *v1;
    struct s_14153b230_34 *v2;
    void *v3;
    struct s_14153b230_36 *v4;
    uint64_t v5, v6;
    struct s_14153b230_37 *v7;
    struct s_14153b230_38 *v8, *v9;
    uint32_t v10, v13, v15;
    struct s_14153b230_40 *v11;
    struct s_14153b230_41 *v12;
    struct s_14153b230_42 *v14;
    uint8_t local_78;
    uint64_t local_70;
    uint8_t local_58;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14153b230_32 *)a1->f0xe8_64;
    local_38 = 0;
    local_58 = 0;
    v2 = (struct s_14153b230_34 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v1) + 1248), "System", 6, 0);
    shadow_2 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = (void *)(*(uint64_u *)(a1->f0xe8_64 + 96) + 32);
    if ((uint8_t)VCALL(v3, 11)(v3, (void *)a1 + 232, &shadow_2, &local_58) /* likely */ != 0) {
        v4 = (struct s_14153b230_36 *)sub_141533150(&local_58, a1);
        v5 = sub_1414fee50(a1->f0xe8_64);
        if ((uint8_t)VCALL(&v4->f0x20_64, 11)((void *)v4 + 32, (void *)a1 + 232, v5 + 176, &local_38) /* likely */ != 0) {
            v6 = sub_141533150(&local_38, a1);
            if (v6 != 0) {
                if (v6 != -32) {
                    v7 = *(ptr_u *)a2;
                    if (v7->f0x20_32 == 0) {
                        a1->f0x8_64 = a1->f0x8_64 + 32;
                        if (a1->f0x8_64 >= a1->f0x18_64) {
                            sub_141517940((void *)a1 + 8);
                        }
                        v8 = (struct s_14153b230_38 *)a1->f0x8_64;
                        if (v8 != NULL) {
                            v8->f0x0_8 = 1;
                        }
                    } else {
                        local_70 = (uint64_t)v7;
                        local_78 = 5;
                        v7->f0x18_32 = v7->f0x18_32 + 1;
                        a1->f0x8_64 = a1->f0x8_64 + 32;
                        if (a1->f0x8_64 >= a1->f0x18_64) {
                            sub_141517940((void *)a1 + 8);
                        }
                        v9 = (struct s_14153b230_38 *)a1->f0x8_64;
                        if (v9 != NULL) {
                            sub_1414d64f0(v9, &local_78);
                        }
                        sub_1414d8660(&local_78);
                    }
                    v10 = (a1->f0x30_32 << 5) + ((uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5) - 32);
                    v11 = (struct s_14153b230_40 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(a1->f0xe8_64) + 1248), "onSetConversionStatus", 21, 0);
                    shadow_0 = (uint64_t)v11;
                    v11->f0x18_32 = v11->f0x18_32 + 1;
                    sub_1414e0ce0(a1, v6 + 32, &shadow_0, 1, v10);
                    v12 = (struct s_14153b230_41 *)shadow_0;
                    v13 = v12->f0x18_32;
                    v12->f0x18_32 = v13 - 1;
                    if (v13 == 1) {
                        sub_1413c5580(v12);
                    }
                    sub_1414d8660(a1->f0x8_64);
                    a1->f0x8_64 = a1->f0x8_64 - 32;
                    if (a1->f0x8_64 < a1->f0x10_64) {
                        sub_1415147e0((void *)a1 + 8);
                    }
                }
            }
        }
    }
    v14 = (struct s_14153b230_42 *)shadow_2;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    sub_1414d8660(&local_58);
    sub_1414d8660(&local_38);
    return;
}
