/* sub_141635640 @ 0x141635640
 * 408 bytes, 29 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416356fe sub_1413d2340
 *   0x14163574a sub_1413d2340
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 25, class_142052988 slot 25, class_142053880 slot 25
 * vtable slots:
 *   slot 25 of 0x142051230 vtable_142051230 [code]
 *   slot 25 of 0x142052988 vtable_142052988 [code]
 *   slot 25 of 0x142053c90 vtable_142053c90 [code]
 * interface:
 *   signature: i64@rax sub_141635640(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141635640_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64; /* pointer */
            uint8_t _pad_0x40[42];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[45];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[56];
            uint64_t f0xd8_64; /* pointer */
            uint32_t f0xe0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635640_32) == 228, "");

struct s_141635640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141635640_33 * */
    uint8_t _pad_0x40[42];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[45];
    uint64_t f0x98_64; /* struct s_141635640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635640_33) == 160, "");

struct s_141635640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635640_34) == 107, "");

// 0x141635640 sub_141635640 (408 bytes)
// likely: the result (heuristic)
uint64_t sub_141635640(struct class_142051fa8 *this, void *a2)
{
    struct s_141635640_32 *v1, *v13;
    uint32_t v2, v5, v7, v8, v10, v12;
    uint64_t v3, v9;
    struct s_141635640_33 *v4, *v6, *v15;
    struct s_141635640_34 *v11;
    void *v14;

    v1 = (struct s_141635640_32 *)this->f0x18_64;
    if (((v1->f0x6a_8 >> 4) & 1) != 0 || (v1->f0x6a_16 & 0x1000) != 0 || (int32_t)v1->f0x2c_32 < -1) {
        return 0;
    }
    v2 = v1->f0xe0_32;
    if (v2 == 0) {
        return v1->f0x98_64;
    }
    if (v2 == 0) {
        return v1->f0x98_64;
    }
    v3 = 0;
    v4 = NULL;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v1->f0xd8_64);
        if (v6 == a2) break;
        if (v6->f0x6a_8 >> 7 != 0) {
            v4 = (uint8_t)sub_1413d2340(v6) != 0 ? v6 : v4;
        }
        v7 = v5 + 1;
        if (v7 >= v2) {
            v5 = v7;
            break;
        }
        v3 = v3 + 16;
        v5 = v7;
    }
    if (v4 == NULL) {
        return v1->f0x98_64;
    }
    v8 = v5 + 1;
    v9 = (uint64_t)v8 << 4;
    v10 = v8;
    while (v10 < v2) {
        v11 = *(ptr_u *)(v9 + v1->f0xd8_64);
        if (v11->f0x6a_8 >> 7 == 0) goto continue_141635753;
        if ((uint8_t)sub_1413d2340(v11) != 0) {
            return (uint64_t)v11;
        }
    continue_141635753:
        v12 = v10 + 1;
        v9 = v9 + 16;
        v10 = v12;
    }
    v13 = (struct s_141635640_32 *)this->f0x18_64;
    v14 = (void *)v13->f0x38_64;
    do {
        v15 = v4;
        while ((void *)v15 != v13) {
            if (v15 != v14) goto continue_14163577d;
            return (uint64_t)v4;
        continue_14163577d:
            v15 = (struct s_141635640_33 *)v15->f0x38_64;
            if (v15 == NULL) {
                return (uint64_t)v4;
            }
        }
        v4 = (struct s_141635640_33 *)v4->f0x98_64;
    } while (v4 != NULL);
    return 0;
}
