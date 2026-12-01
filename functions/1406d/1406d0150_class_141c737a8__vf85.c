/* class_141c737a8::vf85 @ 0x1406d0150
 * name: class_141c737a8::vf85 (vtable); C name class_141c737a8__vf85
 * 276 bytes, 26 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d0189 sub_1403a6150
 *   0x1406d01dd sub_1402d4070
 * tail calls:
 *   sub_1406cfff0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141c737a8 (slot 85, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 85 of 0x141c737a8 vtable_141c737a8 [code]
 *   slot 85 of 0x141e63a78 vtable_141e63a78 [code]
 *   slot 85 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: i32@rax class_141c737a8__vf85(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d0150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0150_1) == 60, "");

struct s_1406d0150_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0150_3) == 66, "");

struct s_1406d0150_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0150_2) == 66, "");

struct s_1406d0150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0150_32) == 8, "");

// 0x1406d0150 class_141c737a8__vf85 (276 bytes)
// likely: the result (heuristic)
int32_t class_141c737a8__vf85(uint64_t a1, struct s_1406d0150_1 *a2, struct s_1406d0150_2 *a3, struct s_1406d0150_3 *a4, uint32_t a5)
{
    struct s_1406d0150_32 *v1;
    uint8_t v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2->f0x38_32 == -1) {
        v1 = (struct s_1406d0150_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    if (v1->f0x0_64 != 1117) {
        return sub_1406cfff0(a2, a3, a4, a5) /* likely */;
    }
    if ((void *)a3 == a4) {
        return 1;
    }
    if (a3 == NULL || a4 == NULL) {
        return 0;
    }
    v2 = a3->f0x40_8;
    if (v2 != a4->f0x40_8 || a3->f0x41_8 != a4->f0x41_8) {
        return 0;
    }
    if (v2 == 2 || v2 == 3) {
        if (a3->f0x0_64 == 0 || a4->f0x0_64 == 0) {
            v3 = a3->f0x8_64;
            if (v3 == 0) {
                v4 = a3->f0x0_64 == a4->f0x0_64;
            } else {
                v5 = a4->f0x8_64;
                if (v5 == 0) {
                    v4 = a3->f0x0_64 == a4->f0x0_64;
                } else if (v3 != v5) {
                    v4 = 0;
                } else if (a3->f0x10_64 != a4->f0x10_64) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            }
        } else {
            v4 = a3->f0x0_64 == a4->f0x0_64;
        }
    } else if (v2 != 11) {
        v4 = a3->f0x0_64 == a4->f0x0_64;
    } else {
        v4 = (uint32_t)sub_1402d4070((void *)a3 + 48, (void *)a4 + 48);
    }
    if (v4 == 0) {
        return 0;
    }
    return 1;
}
