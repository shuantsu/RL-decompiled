/* sub_140ffbfe0 @ 0x140ffbfe0
 * 221 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffc05a (indirect)
 *   0x140ffc08c (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffbfe0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffbfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[28];
    uint64_t f0xd8_64; /* struct s_140ffbfe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbfe0_0) == 224, "");

struct s_140ffbfe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffbfe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbfe0_32) == 32, "");

struct s_140ffbfe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbfe0_33) == 472, "");

struct s_140ffbfe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[218];
    uint16_t f0xda_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbfe0_34) == 220, "");

struct s_140ffbfe0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbfe0_35) == 24, "");

// 0x140ffbfe0 sub_140ffbfe0 (221 bytes)
// likely: that there is no result (heuristic)
void sub_140ffbfe0(struct s_140ffbfe0_0 *a1)
{
    struct s_140ffbfe0_33 *v1;
    void *v2, *v5, *v6;
    uint32_t v3, v10, v11;
    uint64_t v4, v7, v8;
    struct s_140ffbfe0_35 *v9;
    uint64_t local_28;
    uint16_t local_20;

    if (a1->f0xb8_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0xd8_64 + 24);
    v2 = (void *)v1->f0x1d0_64;
    v3 = 0;
    do {
        v4 = ((uint64_t)v3 << 4) + a1->f0xb0_64;
        v5 = (void *)(v4 + 8);
        if (*(uint64_u *)v5 == 0) goto continue_b7;
        v6 = *(ptr_u *)v2;
        v7 = *(uint8_t *)v4;
        v8 = v1->f0x20_64;
        local_28 = 0;
        VTCALL(v6, 53)(v2, v7, &local_28, v8) /* likely */;
        *(uint16_u *)(*(uint64_u *)v5 + 218) = local_20;
        v9 = (struct s_140ffbfe0_35 *)local_28;
        if (v9 == NULL) goto continue_b7;
        v10 = v9->f0x14_32;
        v9->f0x14_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
        }
        local_28 = 0;
    continue_b7:
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < a1->f0xb8_32);
    return;
}
