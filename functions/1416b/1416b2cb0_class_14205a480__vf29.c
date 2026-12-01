/* class_14205a480::vf29 @ 0x1416b2cb0
 * name: class_14205a480::vf29 (vtable); C name class_14205a480__vf29
 * 235 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2cc0 class_142012460::vf29
 *   0x1416b2cd5 (indirect)
 *   0x1416b2cec sub_14135f680
 *   0x1416b2d02 (indirect)
 *   0x1416b2d4b sub_1413878b0
 *   0x1416b2d6b sub_14138f9d0
 *   0x1416b2d8d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205a794 "Vista"
 *   0x14205a79c "XP"
 *   0x14205a840 "Undetermined"
 *   0x14205a850 "_global.gfx_ime_os_version"
 * class: class_14205a480 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void class_14205a480__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x70_64, f0x80_8, f0xa0_64, f0xbc_32 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

// 0x1416b2cb0 class_14205a480__vf29 (235 bytes)
// likely: that there is no result (heuristic)
void class_14205a480__vf29(struct class_14205a480 *this, struct s_14135f680_0 *a2)
{
    void *v1, *v7;
    uint64_t v2, v5;
    struct class_14205c3f8 *v3;
    uint32_t v4, v6;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_142012460__vf29((struct class_142012460 *)this, a2);
    if (a2 == NULL) {
        return;
    }
    v1 = (void *)this->f0x18_64;
    VCALL(v1, 18)(v1) /* likely */;
    v2 = this->f0x70_64;
    this->f0x80_8 = 0;
    if (v2 != 0) {
        sub_14135f680(a2);
        v3 = (struct class_14205c3f8 *)this->f0x70_64;
        shadow_1 = (uint64_t)a2;
        v3->vt->vf1(v3, &shadow_1) /* likely */;
    }
    v4 = this->f0xbc_32;
    this->f0xa0_64 = (uint64_t)a2;
    local_28 = 0;
    if (v4 != 1) {
        if (v4 == 0) {
            v5 = (uint64_t)"XP";
        } else {
            v5 = (uint64_t)"Undetermined";
        }
    } else {
        v5 = (uint64_t)"Vista";
    }
    local_20 = 6;
    local_18 = v5;
    v6 = (uint32_t)sub_1413878b0(a2);
    if (v6 == 1) {
        sub_14138f9d0(this->f0xa0_64, "_global.gfx_ime_os_version", local_38, v6) /* likely */;
    }
    if (((uint8_t)(local_20 >> 6) & 1) != 0) {
        v7 = (void *)local_28;
        VCALL(v7, 2)(v7, local_38, local_18) /* likely */;
    }
    return;
}
