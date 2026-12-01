/* class_142022220::vf2 @ 0x14150ffd0
 * name: class_142022220::vf2 (vtable); C name class_142022220__vf2
 * 173 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151000a sub_1413ca3e0
 *   0x14151001c (indirect)
 *   0x141510024 sub_1415329e0
 *   0x14151003c sub_14151f780
 *   0x141510047 sub_14135f700
 *   0x141510058 sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142022220 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: void class_142022220__vf2(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150ffd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14150ffd0_33 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ffd0_1) == 28, "");

struct s_14150ffd0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ffd0_2) == 28, "");

struct s_14150ffd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ffd0_32) == 28, "");

struct s_14150ffd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ffd0_33) == 16, "");

// 0x14150ffd0 class_142022220__vf2 (173 bytes)
// likely: that there is no result (heuristic)
void class_142022220__vf2(uint64_t a1, struct s_14150ffd0_1 *a2, struct s_14150ffd0_2 *a3)
{
    uint32_t v1, v2, v4;
    struct s_14150ffd0_32 *v3;
    void *v5;

    v1 = a2->f0x18_32 & 0x8f;
    if (v1 == 6) {
        v2 = a3->f0x18_32;
        a3->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413c5580(a3);
        }
    } else if (v1 == 7) {
        sub_14135f700((void *)a3 - 24);
    } else if (v1 >= 8) {
        if (v1 < 10) {
            v3 = (struct s_14150ffd0_32 *)sub_1415329e0(a3);
            v4 = v3->f0x18_32;
            if ((v4 & 0x3ffffff) != 0) {
                v3->f0x18_32 = v4 - 1;
                sub_14151f780(v3);
            }
        } else if (v1 == 10) {
            a3->f0x0_32 = a3->f0x0_32 - 1;
            if ((int32_t)a3->f0x0_32 <= 0) {
                sub_1413ca3e0(a3);
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, a3) /* likely */;
            }
        }
    }
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    return;
}
