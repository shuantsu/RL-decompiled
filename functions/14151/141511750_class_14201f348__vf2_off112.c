/* class_14201f348::vf2_off112 @ 0x141511750
 * name: class_14201f348::vf2_off112 (vtable); C name class_14201f348__vf2_off112
 * 510 bytes, 15 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151178b sub_141397580
 *   0x141511845 sub_1413caf30
 *   0x1415118ba sub_1414e0de0
 *   0x1415118cd sub_1413c5580
 *   0x14151192d sub_1414e0de0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14201f338 g_14201f338 stored
 * class: class_14201f348 (slot 2 of its table at +0x70, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x14201f478 vtable_14201f478 [code]
 * interface:
 *   signature: void class_14201f348__vf2_off112(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141511750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141511750_33 * */
    uint64_t f0xe8_64; /* struct s_141511750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_1) == 240, "");

struct s_141511750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_0) == 28, "");

struct s_141511750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141511750_39 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_32) == 105, "");

struct s_141511750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141511750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_33) == 40, "");

struct s_141511750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_34) == 24, "");

struct s_141511750_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_35) == 64, "");

struct s_141511750_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141511750_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_36) == 120, "");

struct s_141511750_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141511750_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_37) == 32, "");

struct s_141511750_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_38) == 28, "");

struct s_141511750_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_39) == 32, "");

struct s_141511750_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511750_40) == 28, "");

// 0x141511750 class_14201f348__vf2_off112 (510 bytes)
// likely: that there is no result (heuristic)
void class_14201f348__vf2_off112(struct s_141511750_0 *a1, struct s_141511750_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint8_t v1;
    uint32_t v2, v12;
    struct s_141511750_35 *v3;
    int32_t v4, v5;
    struct s_141511750_36 *v6;
    struct s_141511750_32 *v7, *v10;
    struct s_141511750_37 *v8;
    struct s_141511750_38 *v9;
    struct s_141511750_40 *v11;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28;

    v1 = 0;
    if (*(uint8_t *)(a2->f0xe8_64 + 104) == 1) {
        v2 = sub_141397580() / 1000;
        if (a3 < 6) {
            v3 = (struct s_141511750_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16) + 4712 + (uint64_t)a3 * 80);
        } else {
            v3 = NULL;
        }
        v4 = f32_to_i32_trunc(v3->f0x38_f32 * 0.05f);
        v5 = f32_to_i32_trunc(v3->f0x3c_f32 * 0.05f);
        if (v2 <= a1->f0x18_32 + 300 && a1->f0x10_32 == (uint32_t)v4) {
            v1 = a1->f0x14_32 == (uint32_t)v5;
        }
        a1->f0x10_32 = v4;
        a1->f0x14_32 = v5;
        a1->f0x18_32 = v2;
    }
    v6 = (struct s_141511750_36 *)a5;
    if (v6 == NULL) {
        local_40 = a3;
        local_3c = 103;
        local_38 = 0;
        local_48 = (uint64_t)&g_14201f338;
        v7 = (struct s_141511750_32 *)a2->f0xe8_64;
        local_30 = a4;
        local_2c = 0;
        local_28 = v1;
        sub_1414e0de0(a2, (uint64_t)a1 == 112 ? 0 : (uint64_t)a1 - 80, *(uint64_u *)(v7->f0x28_64 + 24) + 1136, &local_48);
    } else {
        v8 = (struct s_141511750_37 *)v6->f0x70_64;
        if (v8 == NULL) {
            v8 = (struct s_141511750_37 *)sub_1413caf30(v6);
        }
        v9 = (struct s_141511750_38 *)v8->f0x18_64;
        a5 = (uint64_t)v9;
        local_40 = a3;
        local_3c = 103;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        local_48 = (uint64_t)&g_14201f338;
        local_38 = (uint64_t)&a5;
        v10 = (struct s_141511750_32 *)a2->f0xe8_64;
        local_30 = a4;
        local_2c = 0;
        local_28 = v1;
        sub_1414e0de0(a2, (uint64_t)a1 == 112 ? 0 : (uint64_t)a1 - 80, *(uint64_u *)(v10->f0x28_64 + 24) + 1136, &local_48);
        v11 = (struct s_141511750_40 *)a5;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
    }
    return;
}
