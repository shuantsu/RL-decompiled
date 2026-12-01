/* sub_140cc12a0 @ 0x140cc12a0
 * 365 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cc133f (indirect)
 *   0x140cc13be (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140cc12a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6abf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140cc12a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4352];
    uint64_t f0x1100_64;
    uint32_t f0x1108_32;
    uint16_t f0x110c_16;
    uint8_t _pad_0x110e[42];
    uint64_t f0x1138_64; /* pointer */
    uint64_t f0x1140_64; /* struct s_140cc12a0_33 * */
    uint64_t f0x1148_64;
    uint64_t f0x1150_64; /* pointer */
    uint64_t f0x1158_64; /* struct s_140cc12a0_32 * */
    uint64_t f0x1160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc12a0_0) == 4456, "");

struct s_140cc12a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc12a0_32) == 48, "");

struct s_140cc12a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc12a0_33) == 48, "");

// 0x140cc12a0 sub_140cc12a0 (365 bytes)
// likely: the result (heuristic)
int32_t sub_140cc12a0(struct s_140cc12a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v10;
    int64_t v2;
    uint8_t v6;
    void *v9, *v11;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint8_t *)((void *)a1 + v1 + 4352) == 0) goto continue_b8;
        v4 = *(uint64_u *)(a1->f0x1158_64 + 40) + v2;
        if (*(int16_u *)v4 < 0) {
            v5 = *(uint64_u *)(a1->f0x1140_64 + 40) + v2;
            v6 = *(uint8_t *)(v5 + 9);
            if (v6 == 0) {
                v7 = (uint32_t)*(int16_u *)(v5 + 6);
            } else {
                v7 = *(uint8_t *)(v5 + 4) * (uint32_t)v6 * a2;
            }
            v8 = a1->f0x1138_64 + v3;
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 131)(v9, a1->f0x1148_64, *(uint16_u *)(v8 + 288), *(uint16_u *)(v8 + 290), (uint32_t)(v7 << 2), (void *)a1 + ((int64_t)*(int16_u *)(v5 + 2) << 2), 0xffffffff) /* likely */;
        } else {
            v10 = a1->f0x1150_64 + v3;
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 134)(v11, a1->f0x1160_64, *(uint16_u *)(v10 + 288), *(uint16_u *)(v10 + 290), *(uint16_u *)(v10 + 292), (void *)a1 + ((int64_t)*(int16_u *)(v4 + 2) << 2), 0xffffffff) /* likely */;
        }
    continue_b8:
        v2 = v2 + 10;
        v1 = v1 + 1;
        v3 = v3 + 6;
    } while (v2 < 140);
    a1->f0x1100_64 = 0;
    a1->f0x1108_32 = 0;
    a1->f0x110c_16 = 0;
    return 0;
}
