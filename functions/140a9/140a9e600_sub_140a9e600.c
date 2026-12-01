/* sub_140a9e600 @ 0x140a9e600
 * 411 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9e698 sub_1409c0100
 *   0x140a9e6bf sub_1405778a0
 *   0x140a9e710 (indirect)
 *   0x140a9e71c sub_140a905c0
 *   0x140a9e733 sub_1405778a0
 *   0x140a9e77f (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fb290 g_1422fb290 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a9e600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a9e600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[808];
    uint16_t f0x390_16;
    uint16_t f0x392_16;
    uint16_t f0x394_16;
    uint16_t f0x396_16;
    uint16_t f0x398_16;
    uint16_t f0x39a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e600_0) == 924, "");

struct s_140a9e600_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a9e600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e600_3) == 24, "");

struct s_140a9e600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[944];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e600_32) == 1288, "");

struct s_140a9e600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e600_33) == 60, "");

// 0x140a9e600 sub_140a9e600 (411 bytes)
// likely: that there is no result (heuristic)
void sub_140a9e600(struct s_140a9e600_0 *a1, void *a2, uint64_t a3, struct s_140a9e600_3 *a4, uint64_t a5)
{
    struct s_140a9e600_32 *v1;
    bool v2;
    struct s_140a9e600_33 *v3;
    uint32_t v4, v5, v6, v9, v14;
    uint8_t v7, v12;
    uint16_t v8, v13;
    void *v10, *v15;
    uint128_t v11;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a9e600_32 *)a5;
    v2 = (v1->f0x504_32 & 0x40) == 0;
    if (v2 || *(uint32_u *)&g_1422fb290 == 0) {
        if (v2) {
            v3 = (struct s_140a9e600_33 *)a4->f0x10_64;
            v4 = 1;
            v5 = v3->f0x30_32;
            v6 = v3->f0x38_32;
        } else {
            v4 = 1;
            v5 = 0;
            v6 = 0;
        }
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    }
    local_30 = a3;
    local_20 = (uint64_t)a4;
    local_18 = v4;
    local_28 = v5;
    local_24 = v6;
    local_38 = (uint64_t)a2;
    local_14 = 0;
    sub_1409c0100((void *)a1 + 280, a1, &local_38, 0);
    v7 = a1->f0x20_8 & 1;
    *(float_u *)&a5 = 1.0f / v1->f0x150_f32;
    if (v7 == 0) {
        sub_1405778a0(a1);
    }
    v8 = a1->f0x394_16;
    v9 = v8 > 3 ? 4 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 134)(v10, a1->f0x60_64, a1->f0x390_16, a1->f0x392_16, v9, &a5, 0xffffffff) /* likely */;
    }
    v11 = sub_140a905c0(v1, a2);
    v12 = a1->f0x20_8 & 1;
    shadow_0 = v11;
    if (v12 == 0) {
        sub_1405778a0(a1);
    }
    v13 = a1->f0x39a_16;
    v14 = v13 > 3 ? 4 : (uint32_t)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 134)(v15, a1->f0x60_64, a1->f0x396_16, a1->f0x398_16, v14, &shadow_0, 0xffffffff) /* likely */;
    }
    return;
}
