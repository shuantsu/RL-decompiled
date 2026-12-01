/* sub_141020400 @ 0x141020400
 * 307 bytes, 29 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141020482 sub_141020930
 *   0x1410204f7 sub_1410207e0
 *   0x141020512 sub_1410202a0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141020400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141020400_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020400_1) == 48, "");

struct s_141020400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020400_0) == 5, "");

struct s_141020400_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020400_16) == 11, "");

struct s_1410202a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141020400 sub_141020400 (307 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141020400(struct s_141020400_0 *a1, struct s_141020400_1 *a2, void *a3, void *a4)
{
    bool v1;
    struct s_141020400_16 *v2;
    struct s_1410202a0_0 *v3;
    void *v4;

    if (a2->f0x0_64 == 0) {
        if (a2->f0x8_32 == 0 && a2->f0x10_32 == 0) {
            if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == 0) {
                if (a1->f0x4_8 == 0) {
                    a1->f0x2_16 = 0;
                }
                *(uint8_t *)a3 = a1->f0x4_8;
                a1->f0x4_8 = 1;
                return (void *)a1 + 2;
            }
        }
    }
    v1 = a4 == NULL;
    if (!v1) {
        if (a1->f0x4_8 != 0) {
            *(ptr_u *)a4 = (void *)a1 + 2;
        }
    }
    v2 = (struct s_141020400_16 *)sub_141020930((void *)a1 + 8, a2->f0x0_64, a3);
    if (v2 == NULL) {
        return (void *)v2;
    }
    if (a2->f0x8_32 == 0 && a2->f0x10_32 == 0) {
        if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == 0) {
            if (v2->f0xa_8 == 0) {
                v2->f0x8_16 = 0;
            }
            *(uint8_t *)a3 = v2->f0xa_8;
            v2->f0xa_8 = 1;
            return (void *)v2 + 8;
        }
    }
    if (!v1) {
        if (v2->f0xa_8 != 0) {
            *(ptr_u *)a4 = (void *)v2 + 8;
        }
    }
    v3 = (struct s_1410202a0_0 *)sub_1410207e0((void *)v2 + 16, a2->f0x8_32, a3);
    if (v3 != NULL) {
        v4 = (void *)sub_1410202a0(v3, (void *)a2 + 16, a3, a4);
        return v4;
    }
    return NULL;
}
