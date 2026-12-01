/* sub_1415b5e90 @ 0x1415b5e90
 * 424 bytes, 26 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b5eba sub_1416470b0
 *   0x1415b5eda sub_141616f10
 *   0x1415b5eed sub_1413c4da0
 *   0x1415b5f0a sub_14161efc0
 *   0x1415b5f1a sub_1413c5580
 *   0x1415b5f39 sub_141650600
 *   0x1415b5f40 sub_141650390
 *   0x1415b5f4e sub_141616f10
 *   0x1415b5f61 sub_1413c4da0
 *   0x1415b5f7e sub_14161efc0
 *   0x1415b5f8e sub_1413c5580
 *   0x1415b5fad sub_141650600
 *   0x1415b5fb4 sub_141650390
 *   0x1415b5ffa sub_141543270
 *   0x1415b601e sub_141543270
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142036af0 "code"
 *   0x142036af8 "level"
 * interface:
 *   signature: void sub_1415b5e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b5e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b5e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_0) == 48, "");

struct s_1415b5e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b5e90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_32) == 136, "");

struct s_1415b5e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b5e90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_33) == 24, "");

struct s_1415b5e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_34) == 36, "");

struct s_1415b5e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b5e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_36) == 28, "");

struct s_1415b5e90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_37) == 28, "");

struct s_1415b5e90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_38) == 28, "");

struct s_1415b5e90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5e90_39) == 28, "");

// 0x1415b5e90 sub_1415b5e90 (424 bytes)
// likely: that there is no result (heuristic)
void sub_1415b5e90(struct s_1415b5e90_0 *a1, void *a2)
{
    struct s_1415b5e90_34 *v1, *v11;
    struct s_1415b5e90_35 *v2;
    struct s_1415b5e90_36 *v3;
    struct s_1415b5e90_37 *v4;
    uint32_t v5, v6, v9, v10, v12, v13;
    struct s_1415b5e90_38 *v7;
    struct s_1415b5e90_39 *v8;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)sub_1416470b0(*(uint64_u *)(a1->f0x28_64 + 128), &shadow_0);
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    sub_141616f10(&local_28, (void *)a1 + 96);
    v3 = (struct s_1415b5e90_36 *)sub_1413c4da0(v2->f0x1f8_64, "code");
    shadow_0 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_28, 0);
    v4 = (struct s_1415b5e90_37 *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    sub_141616f10(&local_28, (void *)a1 + 104);
    v7 = (struct s_1415b5e90_38 *)sub_1413c4da0(v2->f0x1f8_64, "level");
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_28, 0);
    v8 = (struct s_1415b5e90_39 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = local_28;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    if ((void *)&shadow_0 != a2) {
        if (v1 != NULL) {
            v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
        }
        v11 = *(ptr_u *)a2;
        if (v11 != NULL) {
            if (((uint8_t)(uint64_t)v11 & 1) == 0) {
                v12 = v11->f0x20_32;
                if ((v12 & 0x3fffff) != 0) {
                    v11->f0x20_32 = v12 - 1;
                    sub_141543270(v11);
                }
            } else {
                *(ptr_u *)a2 = (void *)v11 - 1;
            }
        }
        *(ptr_u *)a2 = v1;
    }
    if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
        v13 = v1->f0x20_32;
        if ((v13 & 0x3fffff) != 0) {
            v1->f0x20_32 = v13 - 1;
            sub_141543270(v1);
        }
    }
    return;
}
