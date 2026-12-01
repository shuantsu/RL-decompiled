/* class_14205c5a0::vf13 @ 0x1416bc110
 * name: class_14205c5a0::vf13 (vtable); C name class_14205c5a0__vf13
 * 464 bytes, 27 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bc1c1 (indirect)
 *   0x1416bc1de (indirect)
 *   0x1416bc1ec (indirect)
 *   0x1416bc20a sub_14135f700
 *   0x1416bc220 sub_1416c0840
 *   0x1416bc263 (indirect)
 *   0x1416bc284 (indirect)
 *   0x1416bc291 (indirect)
 *   0x1416bc2c8 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c520 "RemoveList"
 * class: class_14205c5a0 (slot 13, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 13 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i32@rax class_14205c5a0__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x98_32, f0x9c_32, f0xa8_64, f0x5c0_32, f0x5c4_8 */

struct s_1416bc110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc110_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416bc110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc110_33) == 32, "");

// 0x1416bc110 class_14205c5a0__vf13 (464 bytes)
// likely: the result (heuristic)
int32_t class_14205c5a0__vf13(struct class_14205c5a0 *this, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1416bc110_32 *v1;
    uint32_t v2, v8;
    struct s_1416bc110_33 *v3;
    void *v4, *v6, *v9;
    uint16_t v5;
    struct s_14135f700_0 *v7;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_1416bc110_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    this->f0x5c0_32 = a4;
    local_28 = 0;
    local_20 = 0;
    if (a3 == 3) {
        this->vt->vf34(this, 0) /* likely */;
        v2 = this->f0x98_32 - 5 > 1;
    } else if (a3 == 4) {
        sub_1416c0840(this->f0x30_64);
        v3 = (struct s_1416bc110_33 *)this->f0xa8_64;
        this->f0x5c4_8 = 0;
        local_58 = 0;
        local_50 = 0;
        v4 = (void *)v3->f0x18_64;
        if (v4 == NULL) {
            v5 = 0;
            v6 = NULL;
        } else {
            VCALL(v4, 15)(v4, "RemoveList", local_68, 0, 0) /* likely */;
            v5 = local_50;
            v6 = (void *)local_58;
        }
        if (((uint8_t)(v5 >> 6) & 1) == 0) {
            v2 = 0;
        } else {
            VCALL(v6, 2)(v6, local_68, local_48) /* likely */;
            v2 = 0;
        }
    } else if (a3 == 5) {
        v7 = (struct s_14135f700_0 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
        this->vt->vf35(this, 0) /* likely */;
        v2 = this->f0x98_32 - 5 > 1;
        if (v7 != NULL) {
            sub_14135f700(v7);
        }
    } else if (a3 != 14) {
        this->vt->vf14_DumpTempAllocsToFile(this, a2, a3, a4) /* likely */;
        v2 = 0;
    } else {
        v8 = this->f0x98_32;
        if (v8 != 4 || this->f0x9c_32 != 0x4040404 || a4 - 1 > 1) {
            if (v8 != 2) {
                this->vt->vf14_DumpTempAllocsToFile(this, a2, a3, a4) /* likely */;
                v2 = 0;
            } else if (a4 - 16 < 2 || a4 - 26 <= 2) {
                v2 = 1;
            } else {
                this->vt->vf14_DumpTempAllocsToFile(this, a2, a3, a4) /* likely */;
                v2 = 0;
            }
        } else {
            v2 = v8 - 3;
        }
    }
    if (((uint8_t)(local_20 >> 6) & 1) != 0) {
        v9 = (void *)local_28;
        VCALL(v9, 2)(v9, local_38, local_18) /* likely */;
    }
    return v2;
}
