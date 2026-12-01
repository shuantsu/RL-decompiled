/* sub_1418ac770 @ 0x1418ac770
 * 360 bytes, 29 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ac7e1 sub_1418aca60
 *   0x1418ac855 sub_14181c300
 *   0x1418ac867 sub_1417e99a0
 *   0x1418ac87b sub_1417e99e0
 *   0x1418ac89d (indirect)
 *   0x1418ac8ae sub_14186c960
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b220 g_14255b220 read 8
 * interface:
 *   signature: i8@rax sub_1418ac770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9f30_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1418ac770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint8_t f0x560_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac770_0) == 1377, "");

struct s_1418ac770_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1418ac770_32 * */
    uint8_t _pad_0x50[296];
    uint64_t f0x178_64; /* struct s_1418ac770_33 * */
    uint8_t _pad_0x180[32];
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[6];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac770_2) == 425, "");

struct s_1418ac770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1418ac770_32 * */
    uint8_t _pad_0x50[296];
    uint64_t f0x178_64; /* struct s_1418ac770_34 * */
    uint8_t _pad_0x180[32];
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[6];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac770_1) == 425, "");

struct s_1418ac770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac770_32) == 137, "");

struct s_1418ac770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac770_33) == 441, "");

struct s_1418ac770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac770_34) == 441, "");

struct class_142076ac0; /* likely: a class, its layout is in types.h */

// 0x1418ac770 sub_1418ac770 (360 bytes)
// likely: the result (heuristic)
int8_t sub_1418ac770(struct s_1418ac770_0 *a1, struct s_1418ac770_1 *a2, struct s_1418ac770_2 *a3)
{
    struct s_1418ac770_32 *v1;
    struct s_1418ac770_33 *v2;
    struct s_1418ac770_34 *v3;
    bool v4, v6;
    uint8_t v5;
    uint64_t v7;
    struct class_142076ac0 *v8;
    uint128_t v9;

    if ((a1->f0x560_8 & 1) == 0) {
        return 0;
    }
    if ((a2->f0x1a8_8 & 0x10) != 0) {
        return 0;
    }
    if ((a3->f0x1a8_8 & 0x10) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(a2->f0x48_64 + 136) & 1) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(a3->f0x48_64 + 136) & 1) != 0) {
        return 0;
    }
    v1 = (struct s_1418ac770_32 *)sub_1418aca60(a1, a2->f0x1a0_16, a3->f0x1a0_16);
    if ((uint32_t)(uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_1418ac770_33 *)a3->f0x178_64;
    v3 = (struct s_1418ac770_34 *)a2->f0x178_64;
    v4 = v3 == NULL;
    if (v4 || (int8_t)v3->f0x1b8_8 < 0) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    v6 = v2 == NULL;
    if (v6 || (int8_t)v2->f0x1b8_8 < 0) {
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    } else {
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (v5 == 0 && (uint8_t)v7 == 0) {
        if ((a2->f0x1a8_8 & 7) == 0 && (a3->f0x1a8_8 & 7) == 0) {
            return 0;
        }
    }
    v7 = sub_14181c300(a1, (void *)a2 + 392, (void *)a3 + 392) /* likely */;
    if ((uint32_t)v7 == 0) {
        return 0;
    }
    v7 = sub_1417e99a0(a1, a2, a3);
    if (((uint8_t)v7 & 1) != 0) {
        return 0;
    }
    v7 = sub_1417e99e0(a1, a2->f0x48_64, a3->f0x48_64);
    if (((uint8_t)v7 & 1) != 0) {
        return 0;
    }
    if (!v4 && !v6) {
        v8 = *(ptr_u *)&g_14255b220;
        v9 = v8->vt->vf3(v8, 69, /*out rax*/ &v7) /* likely */;
        if (f32_lessgreater(as_f32((uint32_t)v9), 0.0f)) {
            v7 = sub_14186c960(v3, v2);
            if ((uint32_t)v7 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
