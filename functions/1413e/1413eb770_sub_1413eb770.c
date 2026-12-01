/* sub_1413eb770 @ 0x1413eb770
 * 279 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eb79c sub_1413e96d0
 *   0x1413eb7e0 (indirect)
 *   0x1413eb7ee (indirect)
 *   0x1413eb806 (indirect)
 *   0x1413eb80c sub_14135f720
 *   0x1413eb865 sub_1413eb770
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413eb770(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e96d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413eb770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[56];
    uint64_t f0x120_64; /* struct s_1413eb770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb770_0) == 296, "");

struct s_1413eb770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb770_32) == 32, "");

struct s_1413eb770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb770_33) == 12, "");

struct s_1413eb770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb770_34) == 32, "");

struct s_1413eb770_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb770_35) == 108, "");

// 0x1413eb770 sub_1413eb770 (279 bytes)
// likely: that there is no result (heuristic)
void sub_1413eb770(struct s_1413eb770_0 *a1)
{
    struct s_1413eb770_32 *v1;
    uint128_t v2, v10;
    uint64_t v3, v4, v9, v12;
    struct s_1413eb770_33 *v5;
    struct s_1413eb770_34 *v6;
    void *v7, *v8, *v11;
    uint32_t v13;
    struct s_1413eb770_35 *v14;
    uint16_t v15;

    v1 = (struct s_1413eb770_32 *)a1->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    sub_1413e96d0(a1, /*out xmm0*/ &v2);
    if (v1->f0x18_64 != 0) {
        v3 = 0;
        do {
            v4 = v1->f0x10_64 + (v3 << 3);
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                v5->f0x8_32 = v5->f0x8_32 + 1;
            }
            v6 = *(ptr_u *)v4;
            v7 = (void *)v6->f0x18_64;
            if (v7 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v7, 4)(v7) /* likely */ != 0) {
                v8 = (void *)v6->f0x18_64;
                VCALL(v8, 6)(v8, /*out rax*/ &v9) /* likely */;
                v10 = v_sitof32x4((uint128_t)(uint32_t)v9);
                v2 = insert128(v10, as_u32(as_f32((uint32_t)v10) / 100.0f), 0, 32);
            }
        continue_b8:
            v11 = (void *)v6->f0x10_64;
            VCALL(v11, 12)(v11, v2) /* likely */;
            sub_14135f720(v6);
            v1 = (struct s_1413eb770_32 *)a1->f0x120_64;
            v3 = v3 + 1;
        } while (v3 < v1->f0x18_64);
    }
    if (a1->f0xe0_64 == 0) {
        return;
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(ptr_u *)(a1->f0xd8_64 + (v12 << 4));
        v15 = v14->f0x6a_16;
        if ((uint8_t)v15 >> 7 == 0) goto continue_b15;
        if (((uint8_t)(v15 >> 10) & 1) != 0) {
            sub_1413eb770(v14) /* likely */;
        }
    continue_b15:
        v12 = v13 + 1;
        v13 = v12;
    } while (v12 < a1->f0xe0_64);
    return;
}
