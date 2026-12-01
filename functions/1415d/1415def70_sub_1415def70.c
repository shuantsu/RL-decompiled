/* sub_1415def70 @ 0x1415def70
 * 524 bytes, 25 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415def84 sub_141645b20
 *   0x1415def9c sub_1415b0870
 *   0x1415defad sub_14157ac90
 *   0x1415defbd sub_1415b17a0
 *   0x1415defe0 sub_141543270
 *   0x1415defe8 sub_1415dc4b0
 *   0x1415df001 sub_14164f460
 *   0x1415df019 sub_1415b0870
 *   0x1415df02a sub_14157ac90
 *   0x1415df03a sub_1415b17a0
 *   0x1415df05d sub_141543270
 *   0x1415df065 sub_1415dc3d0
 *   0x1415df095 sub_14164f090
 *   0x1415df0ad sub_1415b0870
 *   0x1415df0be sub_14157ac90
 *   0x1415df0ce sub_1415b17a0
 *   0x1415df0f1 sub_141543270
 *   0x1415df0f9 sub_1415dc3d0
 *   0x1415df12f sub_1413c50e0
 *   0x1415df144 sub_1413c5580
 *   0x1415df155 sub_1413c5580
 *   0x1415df16e (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041678 "AS3 Net Socket: Attempting to read from closed socket"
 *   0x142041898 "AS3 Net Socket: Failed to read UTF String"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415def70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415def70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415def70_35 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415def70_0) == 96, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415def70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415def70_32) == 36, "");

struct s_1415def70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415def70_33) == 36, "");

struct s_1415def70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415def70_34) == 36, "");

struct s_1415def70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415def70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415def70_35) == 136, "");

struct s_1415def70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415def70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415def70_36) == 24, "");

struct s_1415def70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415def70_37) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415def70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415def70_38) == 28, "");

// 0x1415def70 sub_1415def70 (524 bytes)
// likely: that there is no result (heuristic)
void sub_1415def70(struct s_1415def70_0 *a1, void *a2)
{
    struct s_1415def70_32 *v1;
    uint32_t v2, v4, v10, v11, v13;
    struct s_1415def70_33 *v3;
    uint64_t v5, v14;
    struct s_141645b20_0 *v6;
    int16_t v7;
    struct s_1415def70_38 *v8, *v9;
    struct s_1415def70_34 *v12;
    void *v15;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Attempting to read from closed socket");
        sub_14157ac90(shadow_2 + 80, a1);
        sub_1415b17a0(a1, shadow_2, 0);
        v1 = (struct s_1415def70_32 *)shadow_2;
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
    if ((uint8_t)sub_14164f460(a1->f0x58_64, &shadow_0) == 0) {
        sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Failed to read UTF String");
        sub_14157ac90(shadow_2 + 80, a1);
        sub_1415b17a0(a1, shadow_2, 0);
        v3 = (struct s_1415def70_33 *)shadow_2;
        if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        }
        sub_1415dc3d0(a1);
        return;
    }
    v5 = (uint32_t)(int16_t)shadow_0;
    v6 = (struct s_141645b20_0 *)a1->f0x58_64;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    if ((uint8_t)sub_14164f090(v6, &local_28, v5) != 0) {
        v7 = local_20;
        v8 = (struct s_1415def70_38 *)sub_1413c50e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), local_28, (int64_t)(int16_t)((int16_t)shadow_0 < v7 ? shadow_0 : (uint16_t)v7));
        v8->f0x18_32 = v8->f0x18_32 + 2;
        v9 = *(ptr_u *)a2;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        *(ptr_u *)a2 = v8;
        v11 = v8->f0x18_32;
        v8->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v8);
        }
    } else {
        sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Failed to read UTF String");
        sub_14157ac90(shadow_2 + 80, a1);
        sub_1415b17a0(a1, shadow_2, 0);
        v12 = (struct s_1415def70_34 *)shadow_2;
        if (v12 != NULL && ((uint8_t)(uint64_t)v12 & 1) == 0) {
            v13 = v12->f0x20_32;
            if ((v13 & 0x3fffff) != 0) {
                v12->f0x20_32 = v13 - 1;
                sub_141543270(v12);
            }
        }
        sub_1415dc3d0(a1);
    }
    v14 = local_28;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v14) /* likely */;
    }
    return;
}
