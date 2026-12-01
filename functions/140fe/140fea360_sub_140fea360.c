/* sub_140fea360 @ 0x140fea360
 * 129 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fea3d7 sub_141050d30
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fea360(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fea360_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea360_1) == 68, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32 */

// 0x140fea360 sub_140fea360 (129 bytes)
// likely: that there is no result (heuristic)
void sub_140fea360(struct class_141f1a6b8 *this, struct s_140fea360_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a2->f0x0_32;
    if (v1 > 10) {
        v2 = 0;
    } else {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 1: case 6: case 7:
            v2 = a2->f0x8_32;
            break;
        case 2: case 3:
            if (a2->f0x38_32 != 1) {
                v2 = 0;
            } else {
                v2 = a2->f0x40_32;
            }
            break;
        case 4: case 5: case 8:
            v2 = 0;
            break;
        case 9: case 10:
            v2 = a2->f0x38_32;
            break;
        default:
            __unreachable();
        }
    }
    v3 = a2->f0x28_64;
    if (a2->f0x30_32 != 2) {
        v4 = 0;
    } else {
        v4 = a2->f0x38_64;
    }
    v5 = a2->f0x20_64;
    this->f0xe4_32 = a3;
    sub_141050d30((void *)this + 240, v5, v2, v4, a3, v3) /* likely */;
    return;
}
