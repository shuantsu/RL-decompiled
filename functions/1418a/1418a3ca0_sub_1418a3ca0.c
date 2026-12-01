/* sub_1418a3ca0 @ 0x1418a3ca0
 * 1563 bytes, 28 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffed5
 * calls:
 *   0x1418a3d36 (indirect)
 *   0x1418a3d68 (indirect)
 *   0x1418a3d7e (indirect)
 *   0x1418a3d96 (indirect)
 *   0x1418a3dd6 (indirect)
 *   0x1418a3df7 (indirect)
 *   0x1418a3e07 (indirect)
 *   0x1418a3e37 (indirect)
 *   0x1418a3e6e (indirect)
 *   0x1418a3e8b (indirect)
 *   0x1418a3ea9 (indirect)
 *   0x1418a3ec3 (indirect)
 *   0x1418a3ee1 (indirect)
 *   0x1418a3efb (indirect)
 *   0x1418a3f19 (indirect)
 *   0x1418a3f33 (indirect)
 *   0x1418a3f51 (indirect)
 *   0x1418a3f83 (indirect)
 *   0x1418a3fba (indirect)
 *   0x1418a3fef (indirect)
 *   0x1418a4026 (indirect)
 *   0x1418a405b (indirect)
 *   0x1418a4092 (indirect)
 *   0x1418a40c7 (indirect)
 *   0x1418a40fe (indirect)
 *   0x1418a4133 (indirect)
 *   0x1418a4174 (indirect)
 *   0x1418a41a9 (indirect)
 *   0x1418a41ea (indirect)
 *   0x1418a422c (indirect)
 *   0x1418a4262 (indirect)
 * structure: 6 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142099b98 g_142099b98 stored
 *   0x142099ba8 g_142099ba8 arg|stored
 *   0x142099bb0 g_142099bb0 arg|stored
 * class: class_142099b00 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418a3ca0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x2c_32, f0x30_64 */

struct s_1418a3ca0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[20];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[28];
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a3ca0_32) == 112, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1418a3ca0 sub_1418a3ca0 (1563 bytes)
// likely: that there is no result (heuristic)
void sub_1418a3ca0(struct class_142099b00 *this)
{
    uint32_t v1, v5;
    struct s_1418a3ca0_32 *v2, *v9;
    void *v3, *v7, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v36,
        *v38, *v40, *v42, *v44, *v46, *v48;
    uint64_t v4, v8, v13, v15, v21, v25, v29, v33;
    struct class_14207d4d0 *v6, *v11, *v17, *v19, *v23, *v27, *v31, *v35, *v37, *v39, *v41, *v43, *v45,
        *v47;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_98 = 0xfffffffffffffffe;
    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1418a3ca0_32 *)this->f0x30_64;
    v3 = (void *)v2 + ((uint64_t)v1 << 2);
    if (v2 != v3) {
        v4 = shadow_0;
        do {
            v5 = v2->f0x0_32;
            if (v5 > 13) continue;
            switch ((uint64_t)v5) {
            case 0:
                v6 = (struct class_14207d4d0 *)this->f0x10_64;
                v7 = (void *)v6->vt->vf1(v6, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v7, 108)(v7, (void *)v2 + 32, v2->f0x10_32, v2->f0x14_32, v2->f0x38_32, v2->f0x18_64, v2->f0x40_64, /*out rax*/ &v8) /* likely */;
                v9 = (void *)v2 + 72;
                v10 = (void *)this->f0x18_64;
                v4 = (uint32_t)VCALL(v10, 0)(v10, v2->f0x8_64, (uint8_t)v8) /* likely */;
                break;
            case 1:
                v9 = (void *)v2 + 80;
                v11 = (struct class_14207d4d0 *)this->f0x10_64;
                v12 = (void *)v11->vt->vf1(v11, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                v13 = VCALL(v12, 112)(v12, (void *)v2 + 32, v2->f0x10_32, &local_88, v2->f0x14_32, v2->f0x38_32, v2->f0x48_32, v2->f0x18_64, v2->f0x40_64) /* likely */;
                v14 = (void *)this->f0x18_64;
                v15 = v2->f0x8_64;
                v16 = *(ptr_u *)v14;
                if (v13 == 0) {
                    v4 = (uint32_t)VTCALL(v16, 1)(v14, v15, 0, 0) /* likely */;
                } else {
                    v4 = (uint32_t)VTCALL(v16, 1)(v14, v15, 1, &local_88) /* likely */;
                }
                break;
            case 2:
                local_88 = (uint64_t)&g_142099b98;
                local_80 = this->f0x18_64;
                local_78 = v2->f0x8_64;
                local_70 = 0;
                v17 = (struct class_14207d4d0 *)this->f0x10_64;
                v18 = (void *)v17->vt->vf1(v17, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v18, 110)(v18, (void *)v2 + 32, &local_88, v2->f0x10_32, v2->f0x14_32, v2->f0x38_32, v2->f0x40_32, v2->f0x18_64) /* likely */;
                v4 = local_70;
                v9 = (void *)v2 + 72;
                break;
            case 3:
                v19 = (struct class_14207d4d0 *)this->f0x10_64;
                v20 = (void *)v19->vt->vf1(v19, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v20, 123)(v20, (void *)v2 + 32, v2->f0x10_32, v2->f0x14_32, v2->f0x18_64, /*out rax*/ &v21) /* likely */;
                v9 = (void *)v2 + 48;
                v22 = (void *)this->f0x18_64;
                v4 = (uint32_t)VCALL(v22, 0)(v22, v2->f0x8_64, (uint8_t)v21) /* likely */;
                break;
            case 4:
                v23 = (struct class_14207d4d0 *)this->f0x10_64;
                v24 = (void *)v23->vt->vf1(v23, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v24, 124)(v24, (void *)v2 + 32, v2->f0x10_32, v2->f0x14_32, v2->f0x18_64, /*out rax*/ &v25) /* likely */;
                v9 = (void *)v2 + 56;
                v26 = (void *)this->f0x18_64;
                v4 = (uint32_t)VCALL(v26, 0)(v26, v2->f0x8_64, (uint8_t)v25) /* likely */;
                break;
            case 5:
                v27 = (struct class_14207d4d0 *)this->f0x10_64;
                v28 = (void *)v27->vt->vf1(v27, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v28, 125)(v28, (void *)v2 + 32, v2->f0x10_32, v2->f0x14_32, v2->f0x18_64, /*out rax*/ &v29) /* likely */;
                v9 = (void *)v2 + 96;
                v30 = (void *)this->f0x18_64;
                v4 = (uint32_t)VCALL(v30, 0)(v30, v2->f0x8_64, (uint8_t)v29) /* likely */;
                break;
            case 6:
                v31 = (struct class_14207d4d0 *)this->f0x10_64;
                v32 = (void *)v31->vt->vf1(v31, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v32, 126)(v32, (void *)v2 + 32, v2->f0x10_32, v2->f0x14_32, v2->f0x18_64, /*out rax*/ &v33) /* likely */;
                v9 = (void *)v2 + 64;
                v34 = (void *)this->f0x18_64;
                v4 = (uint32_t)VCALL(v34, 0)(v34, v2->f0x8_64, (uint8_t)v33) /* likely */;
                break;
            case 7:
                local_88 = (uint64_t)&g_142099ba8;
                local_80 = this->f0x18_64;
                local_78 = v2->f0x8_64;
                local_70 = 0;
                v35 = (struct class_14207d4d0 *)this->f0x10_64;
                v36 = (void *)v35->vt->vf1(v35, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v36, 113)(v36, (void *)v2 + 32, v2->f0x10_32, 0, 0, &local_88, v2->f0x14_32, v2->f0x18_64, 1) /* likely */;
                v4 = local_70;
                v9 = (void *)v2 + 48;
                break;
            case 8:
                local_88 = (uint64_t)&g_142099ba8;
                local_80 = this->f0x18_64;
                local_78 = v2->f0x8_64;
                local_70 = 0;
                v37 = (struct class_14207d4d0 *)this->f0x10_64;
                v38 = (void *)v37->vt->vf1(v37, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v38, 114)(v38, (void *)v2 + 32, v2->f0x10_32, 0, 0, &local_88, v2->f0x14_32, v2->f0x18_64, 1) /* likely */;
                v4 = local_70;
                v9 = (void *)v2 + 56;
                break;
            case 9:
                local_88 = (uint64_t)&g_142099ba8;
                local_80 = this->f0x18_64;
                local_78 = v2->f0x8_64;
                local_70 = 0;
                v39 = (struct class_14207d4d0 *)this->f0x10_64;
                v40 = (void *)v39->vt->vf1(v39, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v40, 115)(v40, (void *)v2 + 32, v2->f0x10_32, 0, 0, &local_88, v2->f0x14_32, v2->f0x18_64, 1) /* likely */;
                v4 = local_70;
                v9 = (void *)v2 + 96;
                break;
            case 10:
                local_88 = (uint64_t)&g_142099ba8;
                local_80 = this->f0x18_64;
                local_78 = v2->f0x8_64;
                local_70 = 0;
                v41 = (struct class_14207d4d0 *)this->f0x10_64;
                v42 = (void *)v41->vt->vf1(v41, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v42, 116)(v42, (void *)v2 + 32, v2->f0x10_32, 0, 0, &local_88, v2->f0x14_32, v2->f0x18_64, 1) /* likely */;
                v4 = local_70;
                v9 = (void *)v2 + 64;
                break;
            case 11:
                v9 = (void *)v2 + ((v2->f0x20_32 << 4) + 40);
                local_48 = (uint64_t)&g_142099ba8;
                local_40 = this->f0x18_64;
                local_38 = v2->f0x8_64;
                local_30 = 0;
                v43 = (struct class_14207d4d0 *)this->f0x10_64;
                v44 = (void *)v43->vt->vf1(v43, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v44, 122)(v44, v2->f0x20_32, (void *)v2 + 40, v2->f0x10_32, 0, 0, &local_48, v2->f0x14_32, v2->f0x18_64) /* likely */;
                v4 = local_30;
                break;
            case 12:
                local_88 = (uint64_t)&g_142099bb0;
                local_80 = this->f0x18_64;
                local_78 = v2->f0x8_64;
                local_70 = 0;
                v45 = (struct class_14207d4d0 *)this->f0x10_64;
                v46 = (void *)v45->vt->vf1(v45, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v46, 119)(v46, (void *)v2 + 32, (void *)v2 + 96, v2->f0x6c_32, v2->f0x8_64, 0, 0, &local_88, v2->f0x14_32, v2->f0x18_64) /* likely */;
                v4 = local_70;
                v9 = (void *)v2 + 112;
                break;
            case 13:
                local_88 = (uint64_t)&g_142099bb0;
                local_80 = this->f0x18_64;
                local_78 = v2->f0x8_64;
                local_70 = 0;
                v47 = (struct class_14207d4d0 *)this->f0x10_64;
                v48 = (void *)v47->vt->vf1(v47, v4, &g_142099ba8, &g_142099bb0) /* likely */;
                VCALL(v48, 121)(v48, (void *)v2 + 32, (void *)v2 + 64, v2->f0x4c_32, v2->f0x8_64, 0, 0, &local_88, v2->f0x14_32, v2->f0x18_64) /* likely */;
                v4 = local_70;
                v9 = (void *)v2 + 80;
                break;
            default:
                __unreachable();
            }
            v2 = v9;
        } while ((uint32_t)v4 != 2 && v2 != v3);
    }
    if (this->f0x2c_32 != 0) {
        this->f0x2c_32 = 0;
    }
    return;
}
