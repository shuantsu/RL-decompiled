/* sub_1410202a0 @ 0x1410202a0
 * 340 bytes, 33 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141020314 sub_1410207e0
 *   0x141020368 sub_141020690
 *   0x1410203b8 sub_141020540
 *   0x1410203d3 sub_141020150
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410202a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410202a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410202a0_1) == 32, "");

struct s_1410202a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410202a0_0) == 7, "");

struct s_1410202a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410202a0_16) == 7, "");

struct s_1410202a0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410202a0_32) == 3, "");

struct s_1410202a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410202a0_33) == 5, "");

struct s_141020150_0; /* likely: accessed elsewhere (types.h) */

// 0x1410202a0 sub_1410202a0 (340 bytes)
// likely: the result (heuristic)
uint64_t sub_1410202a0(struct s_1410202a0_0 *a1, struct s_1410202a0_1 *a2, void *a3, void *a4)
{
    bool v1;
    struct s_1410202a0_16 *v2;
    struct s_1410202a0_33 *v3;
    struct s_141020150_0 *v4;
    struct s_1410202a0_32 *v5;

    if (a2->f0x0_32 == 0) {
        if (a2->f0x8_8 == 255 && a2->f0x10_8 == 255 && a2->f0x18_64 == 0) {
            if (a1->f0x6_8 == 0) {
                a1->f0x4_16 = 0;
            }
            *(uint8_t *)a3 = a1->f0x6_8;
            a1->f0x6_8 = 1;
            return (uint64_t)&a1->f0x4_16;
        }
    }
    v1 = a4 == NULL;
    if (!v1) {
        if (a1->f0x6_8 != 0) {
            *(ptr_u *)a4 = (void *)a1 + 4;
        }
    }
    v2 = (struct s_1410202a0_16 *)sub_1410207e0((void *)a1 + 8, a2->f0x0_32, a3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a2->f0x8_8 != 255 || a2->f0x10_8 != 255 || a2->f0x18_64 != 0) {
        if (!v1) {
            if (v2->f0x6_8 != 0) {
                *(ptr_u *)a4 = (void *)v2 + 4;
            }
        }
        v3 = (struct s_1410202a0_33 *)sub_141020690((void *)v2 + 8, a2->f0x8_8, a3);
        if (v3 == NULL) {
            return 0;
        }
        if (a2->f0x10_8 != 255 || a2->f0x18_64 != 0) {
            if (!v1) {
                if (v3->f0x4_8 != 0) {
                    *(ptr_u *)a4 = (void *)v3 + 2;
                }
            }
            v4 = (struct s_141020150_0 *)sub_141020540((void *)v3 + 8, a2->f0x10_8, a3);
            if (v4 != NULL) {
                v5 = (struct s_1410202a0_32 *)sub_141020150(v4, (void *)a2 + 24, a3, a4);
                return (uint64_t)v5;
            }
            return 0;
        }
        v5 = (void *)v3 + 2;
    } else {
        v5 = (void *)v2 + 4;
    }
    if (v5->f0x2_8 == 0) {
        v5->f0x0_16 = 0;
    }
    *(uint8_t *)a3 = v5->f0x2_8;
    v5->f0x2_8 = 1;
    return (uint64_t)v5;
}
