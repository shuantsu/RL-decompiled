/* class_14205c3f8::vf13 @ 0x1416b8170
 * name: class_14205c3f8::vf13 (vtable); C name class_14205c3f8__vf13
 * 640 bytes, 52 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b8232 (indirect)
 *   0x1416b8247 (indirect)
 *   0x1416b82a9 sub_1416c0840
 *   0x1416b82df (indirect)
 *   0x1416b8303 (indirect)
 *   0x1416b8316 DefWindowProcW (import)
 *   0x1416b837c (indirect)
 *   0x1416b838e (indirect)
 *   0x1416b83a3 (indirect)
 *   0x1416b83c7 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c520 "RemoveList"
 * class: class_14205c3f8 (slot 13, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 13 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: i64@rax class_14205c3f8__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x30_64, f0x98_32, f0xa8_64 */

struct s_1416b8170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b8170_32) == 32, "");

// 0x1416b8170 class_14205c3f8__vf13 (640 bytes)
// likely: the result (heuristic)
uint64_t class_14205c3f8__vf13(struct class_14205c3f8 *this, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3, v8;
    uint64_t v2;
    struct s_1416b8170_32 *v4;
    void *v5, *v7, *v9;
    uint16_t v6;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    if (this->f0x8_64 != 0) {
        local_28 = 0;
        local_20 = 0;
        if (a3 == 3) {
            v1 = this->f0x98_32;
            if (v1 == 0x3000 || v1 == 0x60000 || v1 == 0xb10000 || v1 == 0xa10000 || v1 == 0xd00800 || v1 == 0xd00900 || v1 == 0xd00a00) {
                this->vt->vf35(this, 0) /* likely */;
                this->vt->vf14_DumpTempAllocsToFile(this) /* likely */;
                v2 = 0;
            } else if (v1 == 0x210000 || v1 == 0x110000 || v1 == 0x810000 || v1 == 0xd10000) {
                this->vt->vf35(this, 0) /* likely */;
                v2 = 2;
            } else {
                this->vt->vf14_DumpTempAllocsToFile(this) /* likely */;
                v2 = 0;
            }
        } else if (a3 == 4) {
            v3 = this->f0x98_32;
            if (v3 == 0x210000 || v3 == 0x3000 || v3 == 0x60000 || v3 == 0xb10000 || v3 == 0xa10000 || v3 == 0xd00800 || v3 == 0xd00900 || v3 == 0x110000 || v3 == 0xd00a00 || v3 == 0x810000 || v3 == 0xd10000) {
                sub_1416c0840(this->f0x30_64);
                v4 = (struct s_1416b8170_32 *)this->f0xa8_64;
                local_58 = 0;
                local_50 = 0;
                v5 = (void *)v4->f0x18_64;
                if (v5 == NULL) {
                    v6 = 0;
                    v7 = NULL;
                } else {
                    VCALL(v5, 15)(v5, "RemoveList", local_68, 0, 0) /* likely */;
                    v6 = local_50;
                    v7 = (void *)local_58;
                }
                if (((uint8_t)(v6 >> 6) & 1) != 0) {
                    VCALL(v7, 2)(v7, local_68, local_48) /* likely */;
                }
            }
            v2 = DefWindowProcW(this->f0x28_64, a2, 4) /* likely */;
        } else if (a3 != 5) {
            this->vt->vf14_DumpTempAllocsToFile(this) /* likely */;
            v2 = 0;
        } else {
            v8 = this->f0x98_32;
            if (v8 == 0x3000 || v8 == 0x60000 || v8 == 0xb10000 || v8 == 0xa10000 || v8 == 0xd00800 || v8 == 0xd00900 || v8 == 0xd00a00 || v8 == 0x810000) {
                this->vt->vf36(this, 0) /* likely */;
                this->vt->vf14_DumpTempAllocsToFile(this) /* likely */;
                v2 = 0;
            } else if (v8 == 0x210000 || v8 == 0x110000 || v8 == 0xd10000) {
                this->vt->vf36(this, 0) /* likely */;
                v2 = 2;
            } else {
                this->vt->vf14_DumpTempAllocsToFile(this) /* likely */;
                v2 = 0;
            }
        }
        if (((uint8_t)(local_20 >> 6) & 1) != 0) {
            v9 = (void *)local_28;
            VCALL(v9, 2)(v9, local_38, local_18) /* likely */;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
