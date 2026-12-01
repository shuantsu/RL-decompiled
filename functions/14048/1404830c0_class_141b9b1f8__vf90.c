/* class_141b9b1f8::vf90 @ 0x1404830c0
 * name: class_141b9b1f8::vf90 (vtable); C name class_141b9b1f8__vf90
 * 436 bytes, 18 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404830ef (indirect)
 *   0x14048313e sub_140324c10
 *   0x14048315c memcpy (import)
 *   0x140483169 sub_14094ca00
 *   0x1404831a8 sub_140469720
 *   0x1404831d0 (indirect)
 *   0x1404831ee (indirect)
 *   0x1404831f9 sub_14038f7b0
 *   0x140483240 sub_140396550
 *   0x140483255 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b97120 u"[%.3f]: TeamString[%d]: Team: %d Value: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba0180 g_141ba0180 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 90, introduced)
 * vtable slots:
 *   slot 90 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404830c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404830c0_3) == 12, "");

struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_1404830c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404830c0_32) == 84, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404830c0 class_141b9b1f8__vf90 (436 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf90(struct class_141b9b1f8 *this, uint32_t a2, uint64_t a3, struct s_1404830c0_3 *a4)
{
    uint32_t v1, v6, v8;
    int32_t v2, v3, v7, v11, v12;
    uint64_t v4, v10, v13, v14;
    uint128_t v5;
    struct s_1404830c0_32 *v9;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[4];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x60_64 == 0) {
        return;
    }
    v1 = (uint32_t)this->vt->vf99(this, a3) /* likely */;
    local_48 = (uint64_t)&g_141ba0180;
    *(uint32_u *)local_40 = v1;
    shadow_0 = (uint64_t)&local_38;
    v2 = a4->f0x8_32;
    local_38 = 0;
    *(uint32_u *)local_30 = v2;
    *(uint32_u *)&local_30[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_38 = v4;
        v3 = *(uint32_u *)local_30;
    }
    if (v3 != 0) {
        memcpy(v4, a4->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    v5 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_58 = 16;
    local_54 = (uint16_t)a2;
    local_50 = v5;
    v6 = *(uint32_u *)local_30;
    v7 = v6 == 0 ? 0 : v6 - 1;
    if (v7 < 1) {
        v8 = 8;
    } else {
        v8 = ((uint64_t)(uint32_t)v7 << 1) + 10;
    }
    local_4c = v8;
    sub_140469720(this->f0x60_64, &local_58);
    v9 = (struct s_1404830c0_32 *)this->f0x60_64;
    if (v9->f0x50_32 == 0) {
        VCALL(v9, 1)(v9, local_40, 4) /* likely */;
    } else {
        v10 = (uint64_t)&local_40[3];
        v11 = 3;
        do {
            VCALL(v9, 1)(v9, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    sub_14038f7b0(v9, &local_38);
    if (a4->f0x8_32 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = a4->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: TeamString[%d]: Team: %d Value: %s", (uint64_t)v_fconvert32to64x2((uint64_t)local_50), a2, v1, v13) /* likely */;
    *(uint64_u *)local_30 = 0;
    v14 = local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
