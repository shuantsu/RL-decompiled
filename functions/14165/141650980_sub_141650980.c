/* sub_141650980 @ 0x141650980
 * 345 bytes, 20 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416509d4 sub_1413ce6e0
 *   0x1416509f4 sub_14138d850
 *   0x141650a03 sub_14145f7e0
 *   0x141650a4b (indirect)
 *   0x141650a5a sub_1413d2340
 *   0x141650a6f (indirect)
 *   0x141650a7e sub_141648050
 *   0x141650aa0 (indirect)
 *   0x141650ab9 sub_1416487a0
 *   0x141650ac1 sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141650980(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141650980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141650980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650980_0) == 32, "");

struct s_141650980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141650980_33 * */
    uint8_t _pad_0x28[176];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[30];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650980_32) == 259, "");

struct s_141650980_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[32];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[42];
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[1];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[26];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint8_t f0x6b_8;
            uint8_t _pad1_0x6c[28];
            uint16_t f0x88_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650980_16) == 138, "");

struct s_141650980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138d850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650980_33) == 24, "");

struct s_14138d850_0; /* likely: accessed elsewhere (types.h) */

struct s_141648050_0; /* likely: accessed elsewhere (types.h) */

// 0x141650980 sub_141650980 (345 bytes)
// likely: the result (heuristic)
struct s_141650980_16 *sub_141650980(struct s_141650980_0 *a1, uint32_t a2)
{
    struct s_141650980_32 *v1;
    uint64_t v2, v9, v12;
    struct s_141650980_16 *v3, *v5, *v6;
    uint16_t v4;
    void *v7, *v8, *v11;
    struct s_141648050_0 *v10;

    v1 = (struct s_141650980_32 *)a1->f0x18_64;
    if (a2 >= v1->f0xe0_32) {
        return NULL;
    }
    v2 = a2;
    v3 = *(ptr_u *)(v1->f0xd8_64 + (v2 << 4));
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    if ((v3->f0x6b_8 & 1) != 0) {
        sub_1413ce6e0(v3, 0);
    }
    if ((uint8_t)(v3->f0x6a_16 >> 15) != 0) {
        sub_14138d850(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16), v3);
    }
    sub_14145f7e0((void *)v1 + 216, a1->f0x18_64, v2);
    v1->f0x102_8 = v1->f0x102_8 | 3;
    v4 = v3->f0x6a_16;
    v5 = (uint8_t)v4 >> 7 != 0 ? v3 : NULL;
    v6 = ((uint8_t)(v4 >> 8) & 1) != 0 ? v3 : NULL;
    if (v6 != NULL) {
        v7 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
    } else {
        v7 = NULL;
    }
    VCALL(v7, 13)(v7, 0) /* likely */;
    v3->f0x38_64 = 0;
    if (v5 != NULL) {
        if ((uint8_t)sub_1413d2340(v5) != 0) {
            v8 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
            v9 = VCALL(v8, 1)(v8) /* likely */;
            if (v9 != 0) {
                v10 = (struct s_141648050_0 *)(v9 - 56);
            } else {
                v10 = NULL;
            }
            sub_141648050(v10);
        }
    }
    if ((v3->f0x88_8 & 1) != 0) {
        v11 = (void *)v3->f0x0_64;
        v3->f0x88_16 = v3->f0x88_16 & 0xfffe;
        VTCALL(v11, 53)(v3, 0) /* likely */;
        v12 = v3->f0x6d_8;
        v3->f0x30_32 = 0;
        v3->f0x2c_32 = 0xffffffff;
        sub_1416487a0((void *)v3 + (v12 << 2));
    }
    sub_14135f720(v3);
    return v3;
}
