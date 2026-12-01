/* class_141c071e8::vf1 @ 0x140591f30
 * name: class_141c071e8::vf1 (vtable); C name class_141c071e8__vf1
 * 685 bytes, 23 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140591f63 (indirect)
 *   0x140591fe8 (indirect)
 *   0x140591ff8 sub_1403dea10
 *   0x140592012 (indirect)
 *   0x140592024 sub_140412430
 *   0x14059208f (indirect)
 *   0x14059209c sub_140512f80
 *   0x1405920b6 (indirect)
 *   0x1405920d4 (indirect)
 *   0x1405920dd sub_140589af0
 *   0x140592169 (indirect)
 *   0x140592188 (indirect)
 *   0x1405921a9 (indirect)
 *   0x1405921c3 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03868 u"AuxColor"
 * globals:
 *   0x1422c3f80 g_1422c3f80 read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c071e8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141c071e8 vtable_141c071e8 [code]
 * interface:
 *   signature: void class_141c071e8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c071e8::vf2 at 0x1405921ec, through class_141c071e8::vf1 (vf1_DumpTempAllocsToFile)
 */
struct class_141c071e8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x58_32, f0x68_64, f0x78_64, f0xa0_64, f0xa8_64, f0xc0_32, f0xc4_32 */

struct s_140591f30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[225];
            uint8_t f0xe1_8;
            uint8_t f0xe2_8;
            uint8_t _pad_0xe3[109];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[15];
            uint8_t f0x160_8;
            uint8_t f0x161_8;
            uint8_t f0x162_8;
            uint8_t _pad_0x163[21];
            uint32_t f0x178_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint32_t f0x150_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591f30_32) == 380, "");

// 0x140591f30 class_141c071e8__vf1 (685 bytes)
// likely: that there is no result (heuristic)
void class_141c071e8__vf1(struct class_141c071e8 *this)
{
    struct s_140591f30_32 *v1, *v6, *v11;
    uint32_t v2, v7, v13, v15, v16;
    void *v3, *v5, *v8, *v10, *v17, *v21, *v22, *v23;
    uint64_t v4, v9, v18, v19, v20;
    uint8_t v12, v14;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_1c;
    uint64_t local_14;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0xc0_32 >= 1) {
        if ((int32_t)this->f0xc4_32 >= 1) {
            VCALL(&this->f0x68_64, 4)((void *)this + 104) /* likely */;
            this->f0x58_32 = 1;
            v1 = (struct s_140591f30_32 *)this->f0xa0_64;
            v2 = v1->f0x178_32 & 0x10000000;
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 34)(v3, &shadow_0, this->f0xc0_32, this->f0xc4_32, v1->f0x160_8, 1, ((v1->f0x178_32 & 0x20000000) == 0 ? v2 : v2 | 0x20000000) | ((v1->f0x150_32 & 4) << 3) | 2, 0) /* likely */;
            sub_1403dea10((void *)this + 168, &shadow_0);
            v4 = shadow_0;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1424f43b0;
                VCALL(v5, 225)(v5, v4) /* likely */;
            }
            sub_140412430((void *)this + 40, (void *)this + 168);
            v6 = (struct s_140591f30_32 *)this->f0xa0_64;
            v7 = v6->f0x150_32;
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 60)(v8, &shadow_0, this->f0xc0_32, this->f0xc4_32, v6->f0x160_8, this->f0xa8_64, ((v7 >> 1) & 1) | (v7 & 4), u"AuxColor") /* likely */;
            sub_140512f80((void *)this + 112, &shadow_0);
            v9 = shadow_0;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_1424f43b0;
                VCALL(v10, 227)(v10, v9) /* likely */;
            }
            if ((*(uint8_t *)(this->f0xa0_64 + 336) & 1) == 0) {
                sub_140589af0((void *)this + 120, 1);
            } else {
                VCALL(&this->f0x78_64, 0)((void *)this + 120) /* likely */;
            }
        }
    }
    v11 = (struct s_140591f30_32 *)this->f0xa0_64;
    v12 = v11->f0x162_8;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = (uint32_t)(v12 != 1) + 1;
    }
    v14 = v11->f0x161_8;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = (uint32_t)(v14 != 1) + 1;
    }
    if (v11 == NULL || v11->f0xe1_8 != 0) {
        v16 = *(uint32_u *)(g_1422c3f80 + (uint64_t)v11->f0xe2_8 * 24);
    } else {
        v16 = 0;
    }
    local_28 = v16;
    local_24 = v15;
    local_20 = v13;
    local_1c = 0;
    local_14 = 0;
    local_c = 0;
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 3)(v17, &shadow_0, &local_28) /* likely */;
    v18 = shadow_0;
    v19 = this->f0x30_64;
    if (v18 == 0) {
        v20 = v18;
    } else {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 216)(v21, v18) /* likely */;
        v20 = shadow_0;
    }
    this->f0x30_64 = v18;
    if (v19 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 242)(v22, v19) /* likely */;
        v20 = shadow_0;
    }
    if (v20 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 242)(v23, v20) /* likely */;
    }
    return;
}
