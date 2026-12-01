/* sub_140edc4d0 @ 0x140edc4d0
 * 255 bytes, 25 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edc509 sub_1403a6150
 *   0x140edc537 sub_1403a6150
 *   0x140edc54e sub_1403a7d00
 * structure: 11 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140edc4d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edc4d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140edc4d0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc4d0_2) == 72, "");

struct s_140edc4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140edc4d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc4d0_0) == 72, "");

struct s_140edc4d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc4d0_32) == 8, "");

struct s_140edc4d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc4d0_33) == 8, "");

// 0x140edc4d0 sub_140edc4d0 (255 bytes)
// likely: the result (heuristic)
uint64_t sub_140edc4d0(struct s_140edc4d0_0 *a1, struct s_140edc4d0_0 *a2, struct s_140edc4d0_2 *a3, struct s_140edc4d0_2 *a4)
{
    struct s_140edc4d0_32 *v1;
    uint32_t v2;
    struct s_140edc4d0_33 *v3;
    uint64_t v4;
    struct s_140edc4d0_0 *v5, *v6;
    struct s_140edc4d0_2 *v7, *v8;
    uint8_t local_28[8];
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    do {
        if (a2->f0x38_32 == -1) {
            v1 = (struct s_140edc4d0_32 *)sub_1403a6150(local_28, u"<uninitialized>", 1);
        } else {
            v1 = (void *)a2 + 72;
        }
        v2 = a4->f0x38_32;
        shadow_3 = v1->f0x0_64;
        if (v2 == -1) {
            v3 = (struct s_140edc4d0_33 *)sub_1403a6150(local_20, u"<uninitialized>", 1);
        } else {
            v3 = (void *)a4 + 72;
        }
        shadow_1 = v3->f0x0_64;
        v4 = sub_1403a7d00(&shadow_3, &shadow_1);
        if ((uint32_t)v4 != 0) {
            return v4;
        }
        v5 = a1;
        while (v5 != NULL) {
            v6 = (struct s_140edc4d0_0 *)v5->f0x40_64;
            if (v6 == a2) {
                a2 = v5;
                goto L_b13;
            }
            v5 = v6;
        }
        a2 = NULL;
    L_b13:
        v7 = a3;
        while (v7 != NULL) {
            v8 = (struct s_140edc4d0_2 *)v7->f0x40_64;
            if (v8 == a4) {
                a4 = v7;
                goto L_b18;
            }
            v7 = v8;
        }
        a4 = NULL;
    L_b18:
        if (a2 != NULL) continue;
        return (uint32_t)-(int32_t)(a4 != NULL);
    } while (a4 != NULL);
    return 1;
}
