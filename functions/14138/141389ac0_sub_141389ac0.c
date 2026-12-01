/* sub_141389ac0 @ 0x141389ac0
 * 193 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141389b2a sub_14135f720
 *   0x141389b32 sub_14135f720
 *   0x141389b48 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141389ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h */

struct s_141389ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17168];
    uint32_t f0x4310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389ac0_0) == 17172, "");

struct s_141389ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389ac0_32) == 12, "");

struct s_141389ac0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141389ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389ac0_33) == 16, "");

// 0x141389ac0 sub_141389ac0 (193 bytes)
// likely: the result (heuristic)
int8_t sub_141389ac0(struct s_141389ac0_0 *a1, struct class_1420159c0 *a2)
{
    struct s_141389ac0_32 *rax; // = rax at entry
    uint32_t v1, v5, v7;
    uint64_t v2;
    struct s_141389ac0_33 *v3;
    struct s_141389ac0_32 *v4;
    void *v6;

    if (a1->f0x4310_32 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        rax = (struct s_141389ac0_32 *)(uint64_t)v1;
        v2 = (uint64_t)rax * 96 + (uint64_t)a1 + 0x3d38;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_141389ac0_32 *)v3->f0x8_64;
            if (v4 == NULL) {
                v5 = v3->f0x0_32;
                v3->f0x0_32 = v5 - 1;
                if (v5 == 1) {
                    v6 = *(ptr_u *)&g_14251f348;
                    VCALL(v6, 12)(v6, v3, /*out rax*/ &v4) /* likely */;
                }
                *(uint64_u *)v2 = 0;
                rax = v4;
                v4 = NULL;
            } else if (v4->f0x8_32 != 0) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
                v4->f0x8_32 = v4->f0x8_32 + 1;
                sub_14135f720(v4);
                sub_14135f720(v4, /*out rax*/ &rax);
            } else {
                rax = v4;
                v4 = NULL;
            }
        }
        if ((void *)v4 == a2) {
            return 1;
        }
        v7 = v1 + 1;
        v1 = v7;
    } while (v1 < a1->f0x4310_32);
    return 0;
}
