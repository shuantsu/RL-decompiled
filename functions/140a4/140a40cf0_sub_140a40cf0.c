/* sub_140a40cf0 @ 0x140a40cf0
 * 711 bytes, 21 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a40d29 sub_140a9d7d0
 *   0x140a40d61 sub_1405778a0
 *   0x140a40db5 (indirect)
 *   0x140a40dc8 sub_1405778a0
 *   0x140a40e20 (indirect)
 *   0x140a40e76 sub_1405778a0
 *   0x140a40ec6 (indirect)
 *   0x140a40edb sub_1405778a0
 *   0x140a40f31 (indirect)
 *   0x140a40f3f sub_1405778a0
 *   0x140a40f92 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a40cf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a40cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[224];
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint16_t f0x14c_16;
    uint16_t f0x14e_16;
    uint16_t f0x150_16;
    uint16_t f0x152_16;
    uint16_t f0x154_16;
    uint16_t f0x156_16;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
    uint16_t f0x15c_16;
    uint16_t f0x15e_16;
    uint16_t f0x160_16;
    uint16_t f0x162_16;
    uint16_t f0x164_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a40cf0_0) == 358, "");

struct s_140a40cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[3828];
    uint32_t f0x12c0_32;
    uint32_t f0x12c4_32;
    uint32_t f0x12c8_32;
    uint8_t _pad_0x12cc[24];
    union { uint32_t f0x12e4_32; float f0x12e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a40cf0_1) == 4840, "");

// 0x140a40cf0 sub_140a40cf0 (711 bytes)
// likely: that there is no result (heuristic)
void sub_140a40cf0(struct s_140a40cf0_0 *a1, struct s_140a40cf0_1 *a2)
{
    uint8_t v1, v9;
    uint32_t v2, v4, v7, v10, v13, v16, v19;
    uint16_t v3, v6, v12, v15, v18;
    void *v5, *v8, *v14, *v17, *v20;
    float v11;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_140a9d7d0((void *)a1 + 280, a2, a1, 0, 0);
    v1 = a1->f0x20_8 & 1;
    v2 = a2->f0x3c4_32;
    local_28 = a2->f0x3c0_32;
    local_20 = a2->f0x3c8_32;
    local_24 = v2;
    if (v1 == 0) {
        sub_1405778a0(a1);
    }
    v3 = a1->f0x14c_16;
    v4 = v3 > 11 ? 12 : (uint32_t)v3;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 134)(v5, a1->f0x60_64, a1->f0x148_16, a1->f0x14a_16, v4, &local_28, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v6 = a1->f0x152_16;
    v7 = v6 > 15 ? 16 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x14e_16, a1->f0x150_16, v7, (void *)a2 + 4784, 0xffffffff) /* likely */;
    }
    v9 = a1->f0x20_8 & 1;
    v10 = a2->f0x12c0_32;
    local_24 = a2->f0x12c4_32;
    v11 = 1.0f - a2->f0x12e4_f32;
    local_28 = v10;
    local_20 = a2->f0x12c8_32;
    local_1c = as_u32(v11);
    if (v9 == 0) {
        sub_1405778a0(a1);
    }
    v12 = a1->f0x158_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, a1->f0x60_64, a1->f0x154_16, a1->f0x156_16, v13, &local_28, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v15 = a1->f0x15e_16;
    v16 = v15 > 11 ? 12 : (uint32_t)v15;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 134)(v17, a1->f0x60_64, a1->f0x15a_16, a1->f0x15c_16, v16, (void *)a2 + 4812, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v18 = a1->f0x164_16;
    v19 = v18 > 11 ? 12 : (uint32_t)v18;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 134)(v20, a1->f0x60_64, a1->f0x160_16, a1->f0x162_16, v19, (void *)a2 + 4824, 0xffffffff) /* likely */;
    }
    return;
}
