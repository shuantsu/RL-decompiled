/* sub_140a8aef0 @ 0x140a8aef0
 * 613 bytes, 13 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8af53 (indirect)
 *   0x140a8af6d sub_1403dea10
 *   0x140a8af87 (indirect)
 *   0x140a8afde (indirect)
 *   0x140a8aff5 sub_140512f80
 *   0x140a8b00f (indirect)
 *   0x140a8b02b sub_1403dea10
 *   0x140a8b045 sub_140512f80
 *   0x140a8b085 (indirect)
 *   0x140a8b09f sub_1403dea10
 *   0x140a8b0b9 (indirect)
 *   0x140a8b110 (indirect)
 *   0x140a8b127 sub_140512f80
 *   0x140a8b141 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2c828 u"AOInput-Surface"
 *   0x141d2c848 u"AOHistory"
 * globals:
 *   0x1422c3e44 g_1422c3e44 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8aef0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8aef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[344];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[2380];
    uint64_t f0xad8_64; /* struct s_140a8aef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8aef0_0) == 2784, "");

struct s_140a8aef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
    uint8_t _pad_0x3e8[56];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8aef0_32) == 1064, "");

// 0x140a8aef0 sub_140a8aef0 (613 bytes)
// likely: that there is no result (heuristic)
void sub_140a8aef0(struct s_140a8aef0_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v5, *v6, *v8, *v11, *v13, *v14, *v16;
    uint64_t v4, v7, v12, v15;
    struct s_140a8aef0_32 *v9, *v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1422c3e44 == 0) {
        return;
    }
    v1 = a1->f0x184_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x188_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 34)(v3, &shadow_1, v1, v2, 16, 1, 2, 0) /* likely */;
    sub_1403dea10(a1->f0xad8_64 + 992, &shadow_1);
    v4 = shadow_1;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 225)(v5, v4) /* likely */;
    }
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 60)(v6, &shadow_1, a1->f0x184_32, a1->f0x188_32, 16, *(uint64_u *)(a1->f0xad8_64 + 992), 1, u"AOInput-Surface") /* likely */;
    sub_140512f80(a1->f0xad8_64 + 1008, &shadow_1);
    v7 = shadow_1;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 227)(v8, v7) /* likely */;
    }
    v9 = (struct s_140a8aef0_32 *)a1->f0xad8_64;
    sub_1403dea10((void *)v9 + 1024, (void *)v9 + 992);
    v10 = (struct s_140a8aef0_32 *)a1->f0xad8_64;
    sub_140512f80((void *)v10 + 1040, (void *)v10 + 1008);
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 34)(v11, &shadow_1, a1->f0x184_32, a1->f0x188_32, 17, 1, 2, 0) /* likely */;
    sub_1403dea10(a1->f0xad8_64 + 1056, &shadow_1);
    v12 = shadow_1;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 225)(v13, v12) /* likely */;
    }
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 60)(v14, &shadow_1, a1->f0x184_32, a1->f0x188_32, 17, *(uint64_u *)(a1->f0xad8_64 + 1056), 1, u"AOHistory") /* likely */;
    sub_140512f80(a1->f0xad8_64 + 1072, &shadow_1);
    v15 = shadow_1;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 227)(v16, v15) /* likely */;
    }
    a1->f0x28_32 = 1;
    return;
}
