/* sub_14153aca0 @ 0x14153aca0
 * 416 bytes, 13 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153acc8 sub_1414fee50
 *   0x14153ace2 sub_1413c4ca0
 *   0x14153ad11 (indirect)
 *   0x14153ad2c sub_141533150
 *   0x14153ad37 sub_1414fee50
 *   0x14153ad53 (indirect)
 *   0x14153ad67 sub_141533150
 *   0x14153ada0 sub_1414fee50
 *   0x14153adba sub_1413c4ca0
 *   0x14153addf sub_1414e0ce0
 *   0x14153adf2 sub_1413c5580
 *   0x14153ae1f sub_1413c5580
 *   0x14153ae29 sub_1414d8660
 *   0x14153ae33 sub_1414d8660
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200faa4 "System"
 *   0x142023b58 "onDisplayStatusWindow"
 * interface:
 *   signature: void sub_14153aca0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14153aca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14153aca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_0) == 240, "");

struct s_14153aca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14153aca0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_32) == 104, "");

struct s_14153aca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_33) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153aca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_34) == 28, "");

struct s_14153aca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_35) == 40, "");

struct s_14153aca0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_36) == 40, "");

struct s_14153aca0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_37) == 1256, "");

struct s_14153aca0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_38) == 28, "");

struct s_14153aca0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_39) == 28, "");

struct s_14153aca0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aca0_40) == 28, "");

// 0x14153aca0 sub_14153aca0 (416 bytes)
// likely: that there is no result (heuristic)
void sub_14153aca0(struct s_14153aca0_0 *a1)
{
    struct s_14153aca0_32 *v1;
    struct s_14153aca0_34 *v2;
    void *v3;
    struct s_14153aca0_36 *v4;
    uint64_t v5, v6;
    uint32_t v7, v10, v12;
    struct s_14153aca0_38 *v8;
    struct s_14153aca0_39 *v9;
    struct s_14153aca0_40 *v11;
    uint8_t local_58;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14153aca0_32 *)a1->f0xe8_64;
    local_38 = 0;
    local_58 = 0;
    v2 = (struct s_14153aca0_34 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v1) + 1248), "System", 6, 0);
    shadow_1 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = (void *)(*(uint64_u *)(a1->f0xe8_64 + 96) + 32);
    if ((uint8_t)VCALL(v3, 11)(v3, (void *)a1 + 232, &shadow_1, &local_58) /* likely */ != 0) {
        v4 = (struct s_14153aca0_36 *)sub_141533150(&local_58, a1);
        v5 = sub_1414fee50(a1->f0xe8_64);
        if ((uint8_t)VCALL(&v4->f0x20_64, 11)((void *)v4 + 32, (void *)a1 + 232, v5 + 176, &local_38) /* likely */ != 0) {
            v6 = sub_141533150(&local_38, a1);
            if (v6 != 0) {
                if (v6 != -32) {
                    v7 = (a1->f0x30_32 << 5) - 32 + (uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5);
                    v8 = (struct s_14153aca0_38 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(a1->f0xe8_64) + 1248), "onDisplayStatusWindow", 21, 0);
                    shadow_0 = (uint64_t)v8;
                    v8->f0x18_32 = v8->f0x18_32 + 1;
                    sub_1414e0ce0(a1, v6 + 32, &shadow_0, 0, v7);
                    v9 = (struct s_14153aca0_39 *)shadow_0;
                    v10 = v9->f0x18_32;
                    v9->f0x18_32 = v10 - 1;
                    if (v10 == 1) {
                        sub_1413c5580(v9);
                    }
                }
            }
        }
    }
    v11 = (struct s_14153aca0_40 *)shadow_1;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    sub_1414d8660(&local_58);
    sub_1414d8660(&local_38);
    return;
}
