/* sub_140fb3300 @ 0x140fb3300
 * 216 bytes, 19 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb337e sub_140fb2870
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb3300(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb3300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb3300_35 * */
    uint64_t f0x40_64; /* struct s_140fb3300_35 * */
    uint64_t f0x48_64; /* struct s_140fb3300_35 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb3300_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3300_0) == 104, "");

struct s_140fb3300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3300_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb3300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3300_32) == 24, "");

struct s_140fb3300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb3300_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3300_33) == 56, "");

struct s_140fb3300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3300_34) == 54, "");

struct s_140fb3300_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3300_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb3300_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3300_35) == 24, "");

struct s_140fb3300_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb3300_37 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3300_36) == 52, "");

struct s_140fb3300_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3300_37) == 54, "");

// 0x140fb3300 sub_140fb3300 (216 bytes)
// likely: that there is no result (heuristic)
void sub_140fb3300(struct s_140fb3300_0 *a1, uint32_t a2)
{
    struct s_140fb3300_32 *v1;
    struct s_140fb3300_33 *v2;
    struct s_140fb3300_35 *v3, *v4, *v7;
    struct s_140fb3300_36 *v5;
    struct s_140fb3300_37 *v6;

    v1 = (struct s_140fb3300_32 *)a1->f0x60_64;
    while (v1 != NULL) {
        v2 = (struct s_140fb3300_33 *)v1->f0x10_64;
        if (v2->f0x30_32 != a2) goto continue_140fb3347;
        if (*(uint16_u *)(v2->f0x8_64 + 52) != 6176) {
            v2->f0x34_32 = v2->f0x34_32 + 1;
        }
    continue_140fb3347:
        v1 = (struct s_140fb3300_32 *)v1->f0x0_64;
    }
    v3 = (struct s_140fb3300_35 *)a1->f0x38_64;
    if (v3 == NULL) {
        return;
    }
    v4 = NULL;
    do {
        v5 = (struct s_140fb3300_36 *)v3->f0x10_64;
        if (v5->f0x30_32 == a2) {
            v6 = (struct s_140fb3300_37 *)v5->f0x8_64;
            if (v6->f0x34_16 != 6176) {
                sub_140fb2870(a1, v6->f0x30_32, v5, 0);
                v7 = (struct s_140fb3300_35 *)v3->f0x0_64;
                if ((uint64_t)v3 != a1->f0x38_64) {
                    v4->f0x0_64 = (uint64_t)v7;
                } else {
                    a1->f0x38_64 = (uint64_t)v7;
                }
                if ((uint64_t)v3 == a1->f0x40_64) {
                    a1->f0x40_64 = (uint64_t)v4;
                }
                v3->f0x0_64 = a1->f0x48_64;
                a1->f0x5c_32 = a1->f0x5c_32 - 1;
                a1->f0x48_64 = (uint64_t)v3;
                v3 = v7;
                continue;
            }
        }
        v4 = v3;
        v3 = (struct s_140fb3300_35 *)v3->f0x0_64;
    } while (v3 != NULL);
    return;
}
