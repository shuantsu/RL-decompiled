/* sub_140a8ad60 @ 0x140a8ad60
 * 387 bytes, 11 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8adae (indirect)
 *   0x140a8ae73 sub_140556be0
 *   0x140a8ae91 (indirect)
 *   0x140a8aeb0 (indirect)
 *   0x140a8aec9 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8ad60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8ad60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[16];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[20];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[2420];
    uint64_t f0xb00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ad60_0) == 2824, "");

// 0x140a8ad60 sub_140a8ad60 (387 bytes)
// likely: that there is no result (heuristic)
void sub_140a8ad60(struct s_140a8ad60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v11;
    bool v2;
    void *v3, *v12, *v13, *v14;
    uint32_t v4, v5, v6, v7, v8, v9, v10;

    if (a1->f0x13c_32 >= a2 && a1->f0x140_32 >= a3) {
        return;
    }
    v1 = a1->f0xb00_64;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 201)(v3, v1) /* likely */;
    }
    v4 = a1->f0x140_32 >= a3 ? a1->f0x140_32 : a3;
    v5 = a1->f0x13c_32;
    v6 = ((v5 >= a2 ? v5 : a2) + 7) & 0xfffffff8;
    a1->f0x13c_32 = v6;
    v7 = (v4 + 7) & 0xfffffff8;
    a1->f0x140_32 = v7;
    a1->f0x144_32 = 4;
    a1->f0x148_32 = (v6 >> 2) + 2;
    a1->f0x14c_32 = (v7 >> 2) + 2;
    a1->f0x160_32 = 1;
    a1->f0x164_32 = v6 < 2 ? 1 : v6;
    a1->f0x168_32 = v7 < 2 ? 1 : v7;
    v8 = a1->f0x180_32;
    v9 = v6 / v8;
    a1->f0x184_32 = v9 < 2 ? 1 : v9;
    v10 = v7 / v8;
    a1->f0x188_32 = v10 < 2 ? 1 : v10;
    sub_140556be0(a1);
    v11 = a1->f0xb00_64;
    if (!v2) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 201)(v12, v1) /* likely */;
    }
    a1->f0xb00_64 = v1;
    if (v11 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 227)(v13, v11) /* likely */;
    }
    if (!v2) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 227)(v14, v1) /* likely */;
    }
    return;
}
