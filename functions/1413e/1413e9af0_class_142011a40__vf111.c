/* class_142011a40::vf111 @ 0x1413e9af0
 * name: class_142011a40::vf111 (vtable); C name class_142011a40__vf111
 * 683 bytes, 26 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e9b3f (indirect)
 *   0x1413e9b5b sub_1413eb200
 *   0x1413e9b8a sub_14145f360
 *   0x1413e9ba3 (indirect)
 *   0x1413e9bfd sub_14140eab0
 *   0x1413e9c0f sub_14140e450
 *   0x1413e9c18 sub_1413e8270
 *   0x1413e9c40 (indirect)
 *   0x1413e9c4b (indirect)
 *   0x1413e9c57 sub_1413e8fc0
 *   0x1413e9c66 sub_1414609d0
 *   0x1413e9ce6 sub_14140eab0
 *   0x1413e9d0c (indirect)
 *   0x1413e9d17 (indirect)
 *   0x1413e9d31 sub_14140e450
 *   0x1413e9d3a sub_1413e8270
 *   0x1413e9d5a (indirect)
 *   0x1413e9d65 (indirect)
 *   0x1413e9d71 sub_1413e8fc0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 111, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 111 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf111(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x2c_32, f0x6a_16, f0x6d_8, f0x110_64, f0x118_32, f0x11c_32 */

struct s_1413e9af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413e9af0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9af0_32) == 24, "");

struct s_1413e9af0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9af0_33) == 72, "");

// 0x1413e9af0 class_142011a40__vf111 (683 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf111(struct class_142011a40 *this, int32_t a2)
{
    uint16_t v1;
    int32_t v2, v3;
    uint32_t v4, v5, v6, v9, v10, v13, v17;
    void *v7, *v11, *v12, *v15, *v16, *v18, *v22, *v24, *v25;
    uint64_t v8, v21;
    uint8_t v14, v23;
    bool v19;
    struct s_1413e9af0_33 *v20;
    uint128_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = this->f0x6a_16;
    if (((uint8_t)(v1 >> 11) & 1) == 0) {
        return;
    }
    if ((v1 & 0x1000) != 0) {
        return;
    }
    if ((int32_t)this->f0x2c_32 < -1) {
        return;
    }
    v2 = (uint32_t)(this->vt->vf112_Bytes(this) /* likely */ - 1);
    v3 = a2 < v2 ? a2 : v2;
    v4 = v3 < 0 ? 0 : v3;
    sub_1413eb200(this, 0);
    v5 = this->f0x11c_32;
    if (v4 >= v5) {
        if (v4 <= v5) {
            this->f0x118_32 = 1;
            return;
        }
        if (v4 < 2) {
            this->f0x11c_32 = v4;
        } else {
            v6 = v5 + 1;
            if (v4 <= v6) {
                this->f0x11c_32 = v4;
            } else {
                v7 = (void *)this->f0x110_64;
                v8 = *(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 64);
                local_68 = v8;
                local_48 = v8;
                local_40 = (uint64_t)&local_40;
                local_38 = (uint64_t)&local_40;
                local_88 = 0;
                local_78 = 50;
                local_70 = 0;
                local_60 = 0;
                local_58 = 0;
                local_50 = 0;
                local_30 = (uint64_t)this;
                local_28 = 0;
                sub_14140eab0(&local_88, v7, v6, v4 - 1);
                if (this->f0x6d_8 != 0) {
                    v9 = this->f0x11c_32 + 1;
                    v10 = v9;
                    while (v10 < v4) {
                        v11 = (void *)this + ((uint64_t)this->f0x6d_8 << 2);
                        v12 = (void *)VCALL(v11, 2)(v11) /* likely */;
                        VCALL(v12, 27)(v12, v10) /* likely */;
                        v13 = v10 + 1;
                        v10 = v13;
                    }
                }
                this->f0x11c_32 = v4;
                sub_14140e450(&local_88, this);
                sub_1413e8270(&local_88);
            }
        }
        v14 = this->f0x6d_8;
        if (v14 != 0) {
            v15 = (void *)this + ((uint64_t)v14 << 2);
            v16 = (void *)VCALL(v15, 2)(v15) /* likely */;
            VCALL(v16, 27)(v16, v4) /* likely */;
        }
        sub_1413e8fc0(this, v4);
    } else {
        v17 = v4 - 1;
        v18 = (void *)this + 216;
        v19 = v4 == 0;
        sub_14145f360(v18, this, v19 ? 0 : v17);
        if (v19) {
            this->f0x11c_32 = v4;
        } else {
            v20 = *(ptr_u *)(this->f0x20_64 + 16);
            v21 = VCALL(v20, 49)(v20) /* likely */;
            v22 = (void *)this->f0x110_64;
            local_68 = v21;
            local_48 = v21;
            local_88 = 0;
            local_40 = (uint64_t)&local_40;
            local_78 = 50;
            local_38 = (uint64_t)&local_40;
            local_70 = 0;
            local_60 = 0;
            local_58 = 0;
            local_50 = 0;
            local_30 = (uint64_t)this;
            local_28 = 1;
            sub_14140eab0(&local_88, v22, 0, v17);
            this->f0x11c_32 = v4;
            sub_14140e450(&local_88, this);
            sub_1413e8270(&local_88);
        }
        v23 = this->f0x6d_8;
        if (v23 != 0) {
            v24 = (void *)this + ((uint64_t)v23 << 2);
            v25 = (void *)VCALL(v24, 2)(v24) /* likely */;
            VCALL(v25, 27)(v25, v4) /* likely */;
        }
        sub_1413e8fc0(this, v4);
        sub_1414609d0(v18, this);
    }
    this->f0x118_32 = 1;
    return;
}
