/* sub_140fd9f80 @ 0x140fd9f80
 * 308 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda000 sub_140fd8260
 *   0x140fda063 sub_140fd9f80
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd9f80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd9f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fd9f80_32 * */
    uint8_t _pad_0x28[296];
    uint32_t f0x150_32;
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9f80_0) == 341, "");

struct s_140fd9f80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9f80_2) == 21, "");

struct s_140fd9f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fd9f80_32 * */
    uint8_t _pad_0x18[288];
    uint64_t f0x138_64; /* struct s_140fd9f80_33 * */
    uint8_t _pad_0x140[104];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9f80_32) == 428, "");

struct s_140fd9f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[239];
    uint32_t f0x150_32;
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9f80_33) == 341, "");

// 0x140fd9f80 sub_140fd9f80 (308 bytes)
void sub_140fd9f80(struct s_140fd9f80_0 *a1, int32_t a2, struct s_140fd9f80_2 *a3)
{
    struct s_140fd9f80_32 *v1;
    struct s_140fd9f80_33 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6;

    a1->f0x154_8 = a1->f0x154_8 | 1;
    a3->f0x10_32 = (int32_t)a3->f0x10_32 > a2 ? a3->f0x10_32 : (uint32_t)a2;
    a1->f0x150_32 = a2;
    v1 = (struct s_140fd9f80_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        a1->f0x154_8 = a1->f0x154_8 & 0xfe;
        return;
    }
    do {
        v2 = (struct s_140fd9f80_33 *)v1->f0x138_64;
        if ((v2->f0x60_8 & 4) == 0) goto continue_b12;
        v3 = a3->f0x8_32;
        v4 = a3->f0xc_32;
        if (v3 >= v4) {
            if ((uint8_t)sub_140fd8260(a3, v4 == 0 ? 1 : (v4 >> 1) + v4) == 0) goto L_b8;
        }
        if (v3 < a3->f0xc_32) {
            v5 = a3->f0x8_32;
            a3->f0x8_32 = v5 + 1;
            v6 = ((uint64_t)v5 << 4) + a3->f0x0_64;
            if (v6 != 0) {
                *(ptr_u *)v6 = a1;
                *(ptr_u *)(v6 + 8) = v2;
            }
        }
    L_b8:
        v7 = v1->f0x1a8_32;
        v1->f0x1a8_32 = ((((uint32_t)v2->f0x154_8 << 2) ^ v7) & 4) ^ v7;
        if ((v2->f0x154_8 & 1) != 0) {
            a3->f0x14_8 = 1;
        } else if ((int32_t)v2->f0x150_32 <= a2) {
            sub_140fd9f80(v2, (uint32_t)(a2 + 1), a3) /* likely */;
        }
    continue_b12:
        v1 = (struct s_140fd9f80_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    a1->f0x154_8 = a1->f0x154_8 & 0xfe;
    return;
}
