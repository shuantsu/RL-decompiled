/* class_142053880::vf22_off344 @ 0x141634850
 * name: class_142053880::vf22_off344 (vtable); C name class_142053880__vf22_off344
 * 351 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416348cd (indirect)
 *   0x1416348f5 sub_14138e5b0
 *   0x141634904 (indirect)
 *   0x14163491e (indirect)
 *   0x14163494c sub_14138e5b0
 *   0x14163496d sub_14135f720
 *   0x141634984 sub_1413d2fd0
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142053880 (slot 22 of its table at +0x158, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 22 of 0x142053e30 vtable_142053e30 [code]
 * interface:
 *   signature: i64@rax class_142053880__vf22_off344(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141634850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141634850_34 * */
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634850_1) == 10, "");

struct s_141634850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[28];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634850_32) == 232, "");

struct s_141634850_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[94];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[81];
            uint16_t f0xbc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634850_33) == 190, "");

struct s_141634850_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634850_34) == 32, "");

// 0x141634850 class_142053880__vf22_off344 (351 bytes)
// likely: the result (heuristic)
uint64_t class_142053880__vf22_off344(void *a1, struct s_141634850_1 *a2)
{
    void *v1;
    struct s_141634850_32 *v2;
    uint64_t v3, v6, v12;
    bool v4;
    uint32_t v5;
    struct s_141634850_33 *v7;
    uint8_t v8, v10;
    struct s_141634850_34 *v9, *v11;
    uint16_t v13;

    v1 = a1 - 48;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0xe0_64;
    v4 = v3 == 0;
    if (v4) {
        return (uint64_t)v2;
    }
    v5 = v2->f0xb8_32;
    v2 = (struct s_141634850_32 *)(uint64_t)(v5 >> 15);
    if (((uint8_t)(v5 >> 15) & 1) != 0 || v4) {
        return (uint64_t)v2;
    }
    v6 = 0;
    do {
        v2 = *(ptr_u *)v1;
        v7 = *(ptr_u *)(v6 + v2->f0xd8_64);
        if (v7 == NULL) goto continue_b20;
        v8 = v7->f0x6a_8 >> 7;
        if (v8 == 0) {
            v2 = (struct s_141634850_32 *)(uint64_t)v8;
            goto continue_b20;
        }
        v2 = (struct s_141634850_32 *)VCALL(v7, 59)(v7) /* likely */;
        if ((uint8_t)(uint64_t)v2 == 0) goto continue_b20;
        if ((int16_t)v7->f0xbc_16 >= 1) {
            if (a2->f0x8_8 == 0) {
                v9 = (struct s_141634850_34 *)a2->f0x0_64;
                sub_14138e5b0(v9, v9->f0x18_64, 0);
                a2->f0x8_8 = 1;
            }
        }
        v10 = (uint8_t)VCALL(v7, 88)(v7) /* likely */;
        if (v10 == 0) {
            if (a2->f0x9_8 == v10) goto L_b18;
            if ((uint8_t)VCALL(v7, 90)(v7, 2) /* likely */ == 0) goto L_b18;
        }
        if (a2->f0x8_8 == 0 || (int16_t)v7->f0xbc_16 >= 1) {
            v7->f0x8_32 = v7->f0x8_32 + 1;
            v11 = (struct s_141634850_34 *)a2->f0x0_64;
            sub_14138e5b0(v11, v11->f0x18_64, v11->f0x8_64 + 1);
            v12 = v11->f0x0_64 + ((v11->f0x8_64 - 1) << 3);
            if (v12 != 0) {
                v7->f0x8_32 = v7->f0x8_32 + 1;
                *(ptr_u *)v12 = v7;
            }
            sub_14135f720(v7);
        }
    L_b18:
        v13 = v7->f0x6a_16 >> 9;
        if (((uint8_t)v13 & 1) == 0) {
            v2 = (struct s_141634850_32 *)(uint64_t)v13;
        } else {
            v2 = (struct s_141634850_32 *)sub_1413d2fd0(v7, a2) /* likely */;
        }
    continue_b20:
        v6 = v6 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return (uint64_t)v2;
}
