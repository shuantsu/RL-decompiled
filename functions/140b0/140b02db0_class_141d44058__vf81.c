/* class_141d44058::vf81 @ 0x140b02db0
 * name: class_141d44058::vf81 (vtable); C name class_141d44058__vf81
 * 220 bytes, 16 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02dd5 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d44058 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141d44058 vtable_141d44058 [code]
 * interface:
 *   signature: i32@rax class_141d44058__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02db0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[448];
    uint64_t f0x1c8_64; /* struct s_140b02db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02db0_1) == 464, "");

struct class_141d44058; /* likely: a class, its layout is in types.h; fields used here: f0x71_8, f0x88_32 */

struct s_140b02db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b02db0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02db0_32) == 16, "");

struct s_140b02db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[184];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02db0_33) == 308, "");

// 0x140b02db0 class_141d44058__vf81 (220 bytes)
// likely: the result (heuristic)
int32_t class_141d44058__vf81(struct class_141d44058 *this, struct s_140b02db0_1 *a2)
{
    struct s_140b02db0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_140b02db0_33 *v5;
    int8_t v6;
    uint32_t v7, v8, v9, v10, v11, v12;

    if (a2 != NULL) {
        v1 = (struct s_140b02db0_32 *)VCALL(a2, 1)(a2) /* likely */;
        if (v1 == NULL) {
            a2 = NULL;
        } else {
            while ((void *)v1 != &g_1422fb2a8) {
                v1 = (struct s_140b02db0_32 *)v1->f0x8_64;
                if (v1 == NULL) {
                    a2 = NULL;
                    break;
                }
            }
        }
    }
    v2 = this->f0x88_32;
    if (v2 < 0) {
        v3 = 96;
        v4 = 2;
    } else {
        v3 = (uint32_t)((v2 + 8) * 12);
        if (v2 == 0) {
            v4 = 2;
        } else {
            v4 = (uint32_t)(v2 + 1);
        }
    }
    v5 = (struct s_140b02db0_33 *)a2->f0x1c8_64;
    if (v5 != NULL) {
        v6 = v5->f0x70_32;
        if ((v6 & 1) != 0) {
            v7 = v5->f0x74_32;
            v8 = (v7 + 1) * 12;
            v9 = (uint32_t)(v3 + 8) + v8;
            v10 = (v6 & 4) == 0 ? v9 : v9 + v8;
            v11 = v5->f0x130_32;
            v4 = (v7 + 2) * (v11 != 0 ? v11 : 1);
            if (v6 > -1) {
                v3 = v10;
            } else {
                v3 = v10 + 4;
            }
        }
    }
    if (this->f0x71_8 != 0) {
        v12 = v3 + (v4 << 2);
    } else {
        v12 = v3;
    }
    return v12;
}
