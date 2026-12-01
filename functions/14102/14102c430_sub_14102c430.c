/* sub_14102c430 @ 0x14102c430
 * 471 bytes, 8 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102c544 sub_141007e20
 *   0x14102c557 sub_141008320
 *   0x14102c564 (indirect)
 *   0x14102c57e sub_141002910
 *   0x14102c5a6 sub_1410086b0
 *   0x14102c5e3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 66, class_141f1c5e8 slot 66, class_141f1c930 slot 66, class_141f1dd40 slot 66, class_141f1e098 slot 66, class_141f1e3f0 slot 66, class_141f1e9d8 slot 66, class_141f1ed40 slot 66, … (17 in all)
 * vtable slots:
 *   slot 66 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 66 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 66 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 66 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 66 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 66 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 66 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 66 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 66 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 66 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 66 of 0x141f20220 vtable_141f20220 [code]
 *   slot 66 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 66 of 0x141f22528 vtable_141f22528 [code]
 *   slot 66 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 66 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 66 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i32@rax sub_14102c430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102c430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[50];
    uint16_t f0xca_16;
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[1];
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[9];
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c430_0) == 218, "");

struct s_14102c430_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c430_32) == 2, "");

// 0x14102c430 sub_14102c430 (471 bytes)
// likely: the result (heuristic)
int32_t sub_14102c430(struct s_14102c430_0 *a1, void *a2)
{
    struct s_14102c430_32 *v1, *v6, *v9;
    uint8_t v2, v3, v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint16_t v7, v8;
    uint64_t v20, v21;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    v3 = v1->f0x1_8;
    *(ptr_u *)a2 = (void *)v1 + 2;
    v4 = a1->f0xcc_8;
    v5 = v2 >> 3;
    a1->f0xcc_8 = (((v2 << 1) ^ v4) & 8) ^ v4;
    v6 = *(ptr_u *)a2;
    v7 = v6->f0x0_16;
    *(ptr_u *)a2 = (void *)v6 + 2;
    v8 = a1->f0xca_16;
    a1->f0xca_16 = ((v7 ^ v8) & 0x3ff) ^ v8;
    v9 = *(ptr_u *)a2;
    v10 = v9->f0x0_8;
    *(ptr_u *)a2 = (void *)v9 + 1;
    v11 = v9->f0x1_8;
    *(ptr_u *)a2 = (void *)v9 + 2;
    v12 = a1->f0xd9_8;
    v13 = v11 & 1;
    v14 = v11 << 3;
    v15 = ((v14 ^ v12) & 0x10) ^ v12;
    v16 = ((v15 ^ v14) & 0x20) ^ v15;
    a1->f0xd9_8 = ((v16 ^ v14) & 0x40) ^ v16;
    v17 = a1->f0xd8_8;
    v18 = (((v3 << 3) ^ v17) & 0x38) ^ v17;
    a1->f0xd8_8 = ((v18 ^ v3) & 7) ^ v18;
    sub_141007e20(a1, v2 & 1);
    sub_141008320(a1, (v2 >> 1) & 1);
    VCALL(a1, 79)(a1, v10) /* likely */;
    if ((((a1->f0xce_8 >> 1) ^ v5) & 1) != 0) {
        sub_141002910(a1);
        v19 = a1->f0xce_8;
        a1->f0xce_8 = (((v5 << 1) ^ v19) & 2) ^ v19;
    }
    sub_1410086b0(a1, (v2 >> 4) & 1);
    v20 = a1->f0x90_64;
    if (((uint8_t)(v20 >> 30) & 1) == v13) {
        return 1;
    }
    if (v13 == 0) {
        v21 = v20 & 0xffffffffbfffffff;
    } else {
        v21 = v20 | 0x40000000;
    }
    a1->f0x90_64 = v21;
    VCALL(a1, 48)(a1, 0, 0) /* likely */;
    return 1;
}
