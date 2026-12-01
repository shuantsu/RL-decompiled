/* sub_1415df180 @ 0x1415df180
 * 407 bytes, 19 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415df19c sub_141645b20
 *   0x1415df1b4 sub_1415b0870
 *   0x1415df1c5 sub_14157ac90
 *   0x1415df1d5 sub_1415b17a0
 *   0x1415df1f8 sub_141543270
 *   0x1415df200 sub_1415dc4b0
 *   0x1415df232 sub_14164f090
 *   0x1415df24a sub_1415b0870
 *   0x1415df25b sub_14157ac90
 *   0x1415df26b sub_1415b17a0
 *   0x1415df28e sub_141543270
 *   0x1415df296 sub_1415dc3d0
 *   0x1415df2c5 sub_1413c4fb0
 *   0x1415df2da sub_1413c5580
 *   0x1415df2eb sub_1413c5580
 *   0x1415df304 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041678 "AS3 Net Socket: Attempting to read from closed socket"
 *   0x142041898 "AS3 Net Socket: Failed to read UTF String"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415df180(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415df180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415df180_34 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df180_0) == 96, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415df180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df180_32) == 36, "");

struct s_1415df180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df180_33) == 36, "");

struct s_1415df180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415df180_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df180_34) == 136, "");

struct s_1415df180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415df180_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df180_35) == 24, "");

struct s_1415df180_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df180_36) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415df180_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df180_37) == 28, "");

// 0x1415df180 sub_1415df180 (407 bytes)
// likely: that there is no result (heuristic)
void sub_1415df180(struct s_1415df180_0 *a1, void *a2, uint32_t a3)
{
    struct s_1415df180_32 *v1;
    uint32_t v2, v4, v7, v8, v10;
    struct s_141645b20_0 *v3;
    struct s_1415df180_37 *v5, *v6;
    struct s_1415df180_33 *v9;
    uint64_t v11;
    void *v12;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Attempting to read from closed socket");
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v1 = (struct s_1415df180_32 *)shadow_0;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        sub_1415dc4b0(a1);
        return;
    }
    v3 = (struct s_141645b20_0 *)a1->f0x58_64;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    if ((uint8_t)sub_14164f090(v3, &local_28, a3) != 0) {
        v4 = local_20;
        v5 = (struct s_1415df180_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), local_28, a3 < v4 ? a3 : v4);
        v5->f0x18_32 = v5->f0x18_32 + 2;
        v6 = *(ptr_u *)a2;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
        *(ptr_u *)a2 = v5;
        v8 = v5->f0x18_32;
        v5->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v5);
        }
    } else {
        sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Failed to read UTF String");
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v9 = (struct s_1415df180_33 *)shadow_0;
        if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
            v10 = v9->f0x20_32;
            if ((v10 & 0x3fffff) != 0) {
                v9->f0x20_32 = v10 - 1;
                sub_141543270(v9);
            }
        }
        sub_1415dc3d0(a1);
    }
    v11 = local_28;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v11) /* likely */;
    }
    return;
}
