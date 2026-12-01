/* class_141c86080::vf82 @ 0x140701900
 * name: class_141c86080::vf82 (vtable); C name class_141c86080__vf82
 * 432 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140701932 (indirect)
 *   0x14070196f sub_140565960
 *   0x1407019a7 sub_140565960
 *   0x1407019db sub_140702220
 *   0x140701a01 (indirect)
 *   0x140701a16 sub_14036db10
 *   0x140701a2a sub_14036db10
 *   0x140701a3e (indirect)
 *   0x140701a79 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: i32@rax class_141c86080__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xc8_64, f0xe0_64, f0x110_32, f0x114_32, f0x118_8, f0x11c_8 */

struct s_140701900_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701900_2) == 72, "");

// 0x140701900 class_141c86080__vf82 (432 bytes)
// likely: the result (heuristic)
int32_t class_141c86080__vf82(struct class_141c86080 *this, uint128_t a2, struct s_140701900_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v9, *v11;
    uint64_t v3, v4, v12;
    int32_t v5, v6, v7;
    int64_t v8, v10;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a3->f0x40_64;
    v2 = *(ptr_u *)v1;
    if (this->f0x78_32 != 0) {
        if (VTCALL(v2, 78)(v1) /* likely */ == 0) {
            v3 = 0xffffffff;
            return v3;
        }
        if ((int32_t)this->f0x78_32 < 1) {
            v3 = 0xffffffff;
            return v3;
        }
        v4 = 0;
        v3 = 0xffffffff;
        v5 = 0;
        do {
            v6 = (uint32_t)this->vt->vf83(this, *(uint64_u *)(this->f0x70_64 + v4), a2, a3, a4) /* likely */;
            if ((int32_t)v3 > v6 || (uint32_t)v3 == -1) {
                v3 = (uint32_t)v6;
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)this->f0x78_32);
    } else {
        if (VTCALL(v2, 78)(v1) /* likely */ == 0) {
            return 0xffffffff;
        }
        local_48 = 0;
        local_40 = 0;
        v8 = sub_140565960((void *)this + 200, a2, &local_48);
        v9 = (void *)this->f0xc8_64;
        v3 = (int32_t)v8;
        local_48 = 0;
        local_40 = 0;
        *(uint8_t *)(v9 + v3 * 68 + 64) = a4;
        v10 = sub_140565960((void *)this + 224, a2, &local_48);
        v11 = (void *)this->f0xe0_64;
        v12 = (int64_t)(int32_t)v10 * 68;
        shadow_0 = 0;
        *(uint8_t *)(v11 + v12 + 64) = a4;
        sub_140702220((void *)this + 248, a2, &shadow_0);
        if (this->f0x11c_8 == 0 || (uint32_t)v8 != 0 || (this->f0x118_8 & 0x40) != 0) {
            this->vt->vf84_DumpTempAllocsToFile(this, (uint32_t)v8, a3) /* likely */;
        }
        sub_14036db10((void *)this + 200, this->f0x110_32);
        sub_14036db10((void *)this + 224, this->f0x114_32);
    }
    return v3;
}
