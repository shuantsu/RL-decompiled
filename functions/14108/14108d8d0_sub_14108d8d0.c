/* sub_14108d8d0 @ 0x14108d8d0
 * 323 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d927 sub_140fe0560
 *   0x14108d998 sub_140fe03e0
 *   0x14108d9bf (indirect)
 *   0x14108d9fa (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_14108d8d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108d8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14108d8d0_32 * */
    uint8_t _pad_0x48[26];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d8d0_0) == 99, "");

struct s_14108d8d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d8d0_1) == 12, "");

struct s_14108d8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d8d0_32) == 28, "");

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108d8d0 sub_14108d8d0 (323 bytes)
// likely: that there is no result (heuristic)
void sub_14108d8d0(struct s_14108d8d0_0 *a1, struct s_14108d8d0_1 *a2)
{
    struct s_14108d8d0_32 *v1, *v4;
    int32_t v2, v5, v6;
    struct s_140fe03e0_0 *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_12;

    if ((a1->f0x62_8 & 0xf) > 1) {
        return;
    }
    v1 = (struct s_14108d8d0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = a2->f0x0_32;
        if (v2 < 1) {
            VCALL(a1, 11)(a1) /* likely */;
            return;
        }
        local_20 = v2;
        v3 = *(ptr_u *)&g_142517c10;
        local_30 = 0x1000000;
        local_28 = 0;
        local_38 = a1 == NULL ? 0 : (uint64_t)&a1->f0x28_64;
        local_1c = a2->f0x4_32;
        local_24 = 0x3f800000;
        local_18 = 29;
        local_14 = 256;
        local_12 = 0;
        v4 = (struct s_14108d8d0_32 *)sub_140fe03e0(v3, &local_38, 0);
        a1->f0x40_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v5 = a2->f0x8_32;
            if (v5 == 0) {
                VCALL(a1, 11)(a1) /* likely */;
                return;
            }
            v6 = v5 / *(uint16_u *)&g_14238fe7c;
            if (v6 <= -1) {
                if (v4->f0x18_32 <= (uint32_t)-v6) {
                    v4->f0x18_32 = 0;
                    VCALL(a1, 11)(a1) /* likely */;
                    return;
                }
            }
            v4->f0x18_32 = v4->f0x18_32 + v6;
        } else {
            VCALL(&a1->f0x28_64, 0)((void *)a1 + 40, local_30, v4, 1) /* likely */;
        }
    } else {
        sub_140fe0560(*(uint64_u *)&g_142517c10, v1, 0x1000000, 1.0f, a2->f0x0_32, a2->f0x4_32, 0);
    }
    VCALL(a1, 11)(a1) /* likely */;
    return;
}
