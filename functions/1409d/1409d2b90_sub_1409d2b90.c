/* sub_1409d2b90 @ 0x1409d2b90
 * 366 bytes, 23 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d2ba7 sub_1403a6150
 *   0x1409d2bd7 sub_140613000
 *   0x1409d2c3b sub_1403a6150
 *   0x1409d2c5b sub_1403cea50
 *   0x1409d2c67 sub_1403d4b10
 *   0x1409d2cf4 sub_14032f580
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1424f20f8 g_1424f20f8 read|write 8
 * interface:
 *   signature: i64@rax sub_1409d2b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d2b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1409d2b90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1409d2b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2b90_0) == 88, "");

struct s_1409d2b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1409d2b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2b90_32) == 280, "");

struct s_1409d2b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1409d2b90_35 * */
    uint8_t _pad_0x58[32];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[31];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1409d2b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2b90_33) == 168, "");

struct s_1409d2b90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2b90_34) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409d2b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409d2b90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2b90_35) == 136, "");

// 0x1409d2b90 sub_1409d2b90 (366 bytes)
// likely: the result (heuristic)
void *sub_1409d2b90(struct s_1409d2b90_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v5;
    struct s_1409d2b90_33 *v3;
    struct s_1409d2b90_34 *v4;
    struct s_1409d2b90_35 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1403a6150(&shadow_3, a2, 0);
    if (shadow_3 == 0) {
        return NULL;
    }
    v1 = (void *)a1 + 304;
    v2 = (void *)sub_140613000(v1, shadow_3);
    if (v2 != NULL || a1 == NULL) {
        return v2;
    }
    do {
        v3 = *(ptr_u *)(a1->f0x50_64 + 272);
        if (v3 == NULL) goto continue_b18;
        do {
            if ((v3->f0x78_8 & 4) == 0) goto continue_b17;
            if (v3->f0x38_32 == -1) {
                v4 = (struct s_1409d2b90_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
            } else {
                v4 = (void *)v3 + 72;
            }
            if (v4->f0x0_64 != shadow_3) goto continue_b17;
            if (*(uint64_u *)&g_1424f20f8 == 0) {
                *(uint64_u *)&g_1424f20f8 = sub_1403cea50(u"Core");
                sub_1403d4b10();
            }
            v5 = *(ptr_u *)&g_1424f20f8;
            if (v5 != NULL) {
                v6 = (struct s_1409d2b90_35 *)v3->f0x50_64;
                if (v6 == NULL) goto continue_b17;
                while (v6 != v5) {
                    v6 = (struct s_1409d2b90_35 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b17;
                }
            }
            v2 = (void *)a1 + (int32_t)v3->f0x98_32;
            local_28 = shadow_3;
            local_20 = (uint64_t)v2;
            sub_14032f580(v1, shadow_2, &local_28, 0);
            return v2;
        continue_b17:
            v3 = (struct s_1409d2b90_33 *)v3->f0xa0_64;
        } while (v3 != NULL);
    continue_b18:
        a1 = (struct s_1409d2b90_0 *)a1->f0x40_64;
    } while (a1 != NULL);
    return v2;
}
