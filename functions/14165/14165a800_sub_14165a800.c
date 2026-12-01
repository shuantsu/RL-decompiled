/* sub_14165a800 @ 0x14165a800
 * 297 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165a848 sub_141460320
 *   0x14165a889 (indirect)
 *   0x14165a8a6 (indirect)
 *   0x14165a8d2 (indirect)
 *   0x14165a8e1 sub_141648050
 *   0x14165a8fd (indirect)
 *   0x14165a90c sub_141648050
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14165a800(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14165a7a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14165a800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14165a800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a800_0) == 32, "");

struct s_14165a800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[26];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a800_32) == 259, "");

struct s_14165a800_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[54];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a800_33) == 110, "");

struct s_14165a800_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[54];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a800_34) == 110, "");

struct s_141648050_0; /* likely: accessed elsewhere (types.h) */

// 0x14165a800 sub_14165a800 (297 bytes)
// likely: the result (heuristic)
int8_t sub_14165a800(struct s_14165a800_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14165a800_32 *v1;
    uint64_t v2, v3, v4, v9, v12;
    void *v5, *v8, *v11;
    struct s_14165a800_33 *v6;
    struct s_14165a800_34 *v7;
    struct s_141648050_0 *v10;
    struct s_141648050_0 *v13;

    v1 = (struct s_14165a800_32 *)a1->f0x18_64;
    v2 = a2;
    v3 = v1->f0xe0_64;
    if (v2 >= v3) {
        return 0;
    }
    v4 = a3;
    if (v4 >= v3) {
        return 0;
    }
    if ((uint8_t)sub_141460320((void *)v1 + 216, v1, v2, v4) == 0) {
        return 0;
    }
    v5 = (void *)v1->f0xd8_64;
    v6 = *(ptr_u *)(v5 + (v2 << 4));
    v7 = *(ptr_u *)(v5 + (v4 << 4));
    if (v6 != NULL) {
        VCALL(v6, 53)(v6, 0) /* likely */;
        v6->f0x30_32 = 0;
        v6->f0x2c_32 = 0xffffffff;
    }
    if (v7 != NULL) {
        VCALL(v7, 53)(v7, 0) /* likely */;
        v7->f0x30_32 = 0;
        v7->f0x2c_32 = 0xffffffff;
    }
    v1->f0x102_8 = v1->f0x102_8 | 3;
    if (v6->f0x6a_8 >> 7 != 0) {
        v8 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
        v9 = VCALL(v8, 1)(v8) /* likely */;
        if (v9 != 0) {
            v10 = (struct s_141648050_0 *)(v9 - 56);
        } else {
            v10 = NULL;
        }
        sub_141648050(v10);
    }
    if (v7->f0x6a_8 >> 7 != 0) {
        v11 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
        v12 = VCALL(v11, 1)(v11) /* likely */;
        if (v12 == 0) {
            v13 = NULL;
        } else {
            v13 = (struct s_141648050_0 *)(v12 - 56);
        }
        sub_141648050(v13);
    }
    return 1;
}
