/* class_1420533e0::vf48 @ 0x141641c10
 * name: class_1420533e0::vf48 (vtable); C name class_1420533e0__vf48
 * 141 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141641c29 sub_141639970
 *   0x141641c7f (indirect)
 *   0x141641c90 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 48, introduced)
 * vtable slots:
 *   slot 48 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i32@rax class_1420533e0__vf48(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h */

struct s_141641c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141641c10_33 * */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641c10_32) == 68, "");

struct s_141641c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641c10_33) == 124, "");

// 0x141641c10 class_1420533e0__vf48 (141 bytes)
// likely: the result (heuristic)
int32_t class_1420533e0__vf48(struct class_1420533e0 *this, void *a2)
{
    uint32_t v1, v4, v6;
    struct s_141641c10_32 *v2;
    struct s_141641c10_33 *v3;
    void *v5, *v7;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = 0;
    local_20 = 0;
    if ((uint8_t)sub_141639970(this, &local_28, a2) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141641c10_32 *)local_18;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_141641c10_33 *)v2->f0x28_64;
            if (v3->f0x78_32 != 7 || (~(v3->f0x70_8 >> 5) & 1) == 0) {
                v1 = 0;
            } else {
                v1 = v2->f0x40_32;
            }
        }
    }
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        return v1;
    }
    if (((uint8_t)(v4 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v5 = (void *)local_20;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
            return v1;
        }
    }
    return v1;
}
