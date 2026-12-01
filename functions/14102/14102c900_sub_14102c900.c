/* sub_14102c900 @ 0x14102c900
 * 450 bytes, 20 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102ca04 sub_1410338a0
 *   0x14102ca3c sub_141007d80
 *   0x14102ca53 sub_141005930
 *   0x14102ca87 sub_1410058d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 63, class_141f1c5e8 slot 63, class_141f1c930 slot 63, class_141f1dd40 slot 63, class_141f1e098 slot 63, class_141f1e3f0 slot 63, class_141f1e9d8 slot 63, class_141f1ed40 slot 63, … (17 in all)
 * vtable slots:
 *   slot 63 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 63 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 63 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 63 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 63 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 63 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 63 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 63 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 63 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 63 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 63 of 0x141f20220 vtable_141f20220 [code]
 *   slot 63 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 63 of 0x141f22528 vtable_141f22528 [code]
 *   slot 63 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 63 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 63 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i32@rax sub_14102c900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102c900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c900_0) == 152, "");

struct s_14102c900_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[3];
            uint8_t f0x5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint32_t f0x1_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c900_32) == 6, "");

// 0x14102c900 sub_14102c900 (450 bytes)
// likely: the result (heuristic)
int32_t sub_14102c900(struct s_14102c900_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_14102c900_32 *v1, *v6, *v12;
    uint8_t v2, v7, v13, v15, v16;
    bool v3, v8, v9;
    uint64_t v4, v5;
    uint32_t v10, v11, v14, v17;
    uint8_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    v3 = (uint8_t)a4 != 0;
    if (!v3) {
        v4 = a1->f0x90_64;
        if (v2 == 0) {
            v5 = v4 & 0xfffcffffffffffff;
        } else {
            v5 = v4 | 0x3000000000000;
        }
        a1->f0x90_64 = v5;
    }
    v6 = *(ptr_u *)a2;
    v7 = v6->f0x0_8;
    *(ptr_u *)a2 = (void *)v6 + 1;
    local_44 = v7;
    v8 = v7 == 0;
    if (v8) {
        return 1;
    }
    v9 = v6->f0x1_8 != 0;
    local_48 = v9;
    *(ptr_u *)a2 = (void *)v6 + 2;
    if (v8) {
        v10 = 1;
    } else {
        v10 = 1;
        v11 = 0;
        do {
            v12 = *(ptr_u *)a2;
            v13 = v12->f0x0_8;
            *(ptr_u *)a2 = (void *)v12 + 1;
            v14 = v12->f0x1_32;
            *(ptr_u *)a2 = (void *)v12 + 5;
            v15 = v12->f0x5_8;
            *(ptr_u *)a2 = (void *)v12 + 6;
            v16 = (v15 >> 2) & 1;
            sub_1410338a0((void *)a1 + 160, v13, v16);
            if (v16 != 0 || v3) goto continue_b14;
            if (v14 != 0) {
                v10 = (uint32_t)sub_141007d80(a1, v13, v14, (v15 >> 1) & 1, 0);
            }
            sub_141005930(a1, v13, v15 & 1);
            if (v10 != 1) {
                sub_1410058d0(a1, v9);
                return v10;
            }
        continue_b14:
            v17 = v11 + 1;
            v11 = v17;
        } while (v11 < v7);
        a4 = (uint8_t)a4;
    }
    if ((uint8_t)a4 != 0) {
        return v10;
    }
    sub_1410058d0(a1, v9);
    return v10;
}
