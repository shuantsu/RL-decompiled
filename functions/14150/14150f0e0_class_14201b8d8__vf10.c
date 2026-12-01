/* class_14201b8d8::vf10 @ 0x14150f0e0
 * name: class_14201b8d8::vf10 (vtable); C name class_14201b8d8__vf10
 * 426 bytes, 30 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150f117 sub_141517940
 *   0x14150f13e sub_141517940
 *   0x14150f169 sub_1413caf30
 *   0x14150f1c3 sub_1413c4ca0
 *   0x14150f1ff sub_1414e0de0
 *   0x14150f20f sub_1413c5580
 *   0x14150f22b sub_1414e77a0
 *   0x14150f243 sub_1415147e0
 *   0x14150f254 sub_1414e77a0
 *   0x14150f267 sub_1414e77a0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420226f8 "onLoadComplete"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 * class: class_14201b8d8 (slot 10, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 10 of 0x14201b8d8 vtable_14201b8d8 [code]
 *   slot 10 of 0x14201b9f0 vtable_14201b9f0 [code]
 * interface:
 *   signature: void class_14201b8d8__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150f0e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150f0e0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14150f0e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f0e0_1) == 240, "");

struct s_14150f0e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f0e0_2) == 120, "");

struct class_14201b8d8; /* likely: a class, its layout is in types.h */

struct s_14150f0e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f0e0_32) == 16, "");

struct s_14150f0e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150f0e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f0e0_33) == 48, "");

struct s_14150f0e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150f0e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f0e0_34) == 32, "");

struct s_14150f0e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f0e0_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150f0e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f0e0_36) == 28, "");

struct s_14150f0e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f0e0_37) == 28, "");

// 0x14150f0e0 class_14201b8d8__vf10 (426 bytes)
// likely: that there is no result (heuristic)
void class_14201b8d8__vf10(struct class_14201b8d8 *this, struct s_14150f0e0_1 *a2, struct s_14150f0e0_2 *a3, uint32_t a4)
{
    struct s_14150f0e0_32 *v1, *v2, *v9, *v10, *v12;
    uint64_t v3;
    void *v4;
    uint32_t v5, v8, v11;
    struct s_14150f0e0_36 *v6;
    struct s_14150f0e0_37 *v7;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v1 = (struct s_14150f0e0_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0x0_8 = 4;
        v1->f0x8_32 = a4;
    }
    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v2 = (struct s_14150f0e0_32 *)a2->f0x8_64;
    if (v2 != NULL) {
        v2->f0x0_8 = 7;
        if (a3 != NULL) {
            v3 = a3->f0x70_64;
            if (v3 == 0) {
                v3 = sub_1413caf30(a3);
            }
            v2->f0x8_64 = v3;
            if (v3 != 0) {
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            }
        } else {
            v2->f0x8_64 = 0;
        }
    }
    v4 = (void *)(this == NULL ? 0 : (uint64_t)this + 32);
    v5 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    v6 = (struct s_14150f0e0_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "onLoadComplete", 14, 0);
    shadow_0 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    if (v4 != NULL) {
        local_20 = 2;
        local_28 = (uint64_t)&g_1420212a0;
        local_1c = v5;
        sub_1414e0de0(a2, v4, &shadow_0, &local_28);
    }
    v7 = (struct s_14150f0e0_37 *)shadow_0;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    v9 = (struct s_14150f0e0_32 *)a2->f0x8_64;
    if ((uint64_t)v9 - 64 >= a2->f0x10_64) {
        if (v9->f0x0_8 >= 5) {
            sub_1414e77a0(v9);
        }
        a2->f0x8_64 = a2->f0x8_64 - 32;
        v10 = (struct s_14150f0e0_32 *)a2->f0x8_64;
        if (v10->f0x0_8 >= 5) {
            sub_1414e77a0(v10);
        }
        a2->f0x8_64 = a2->f0x8_64 - 32;
    } else {
        v11 = 2;
        do {
            v12 = (struct s_14150f0e0_32 *)a2->f0x8_64;
            if (v12->f0x0_8 >= 5) {
                sub_1414e77a0(v12);
            }
            a2->f0x8_64 = a2->f0x8_64 - 32;
            if (a2->f0x8_64 < a2->f0x10_64) {
                sub_1415147e0((void *)a2 + 8);
            }
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    return;
}
