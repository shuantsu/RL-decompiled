/* sub_1415f5220 @ 0x1415f5220
 * 85 bytes, 8 blocks, 19 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1415f5220(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f5220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f5220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5220_0) == 104, "");

struct s_1415f5220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415f5220_33 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5220_32) == 256, "");

struct s_1415f5220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1415f5220_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5220_33) == 224, "");

struct s_1415f5220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5220_34) == 162, "");

// 0x1415f5220 sub_1415f5220 (85 bytes)
// likely: the result (heuristic)
uint64_t sub_1415f5220(struct s_1415f5220_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1415f5220_32 *v1;
    struct s_1415f5220_33 *v2;
    struct s_1415f5220_34 *v3;
    uint32_t v4;

    v1 = (struct s_1415f5220_32 *)a1->f0x60_64;
    if (a3 == 0) {
        v1->f0xfc_32 = v1->f0xfc_32 & 0xfffffeff;
    } else {
        v1->f0xfc_32 = v1->f0xfc_32 | 0x100;
    }
    v2 = (struct s_1415f5220_33 *)v1->f0xe0_64;
    v3 = (struct s_1415f5220_34 *)v2->f0xd8_64;
    if (v3 != NULL) {
        v4 = v1->f0xfc_32;
        if (((uint8_t)(v4 >> 8) & 1) != 0) {
            v3->f0xa0_16 = v3->f0xa0_16 | 4;
            return v4 >> 8;
        }
        v3->f0xa0_16 = v3->f0xa0_16 & 0xfffb;
        v2 = (struct s_1415f5220_33 *)0xfffb;
    }
    return (uint64_t)v2;
}
