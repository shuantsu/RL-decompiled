/* class_141b9b1f8::vf88 @ 0x140482b00
 * name: class_141b9b1f8::vf88 (vtable); C name class_141b9b1f8__vf88
 * 373 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140482b38 (indirect)
 *   0x140482b5e sub_14094ca00
 *   0x140482b8a sub_140469720
 *   0x140482bbf (indirect)
 *   0x140482bdd (indirect)
 *   0x140482bff (indirect)
 *   0x140482c1d (indirect)
 *   0x140482c50 sub_140396550
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b97070 u"[%.3f]: TeamInt[%d]: Team: %d Value: %d"
 * globals:
 *   0x141ba01a8 g_141ba01a8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf88(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140482b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482b00_32) == 84, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140482b00 class_141b9b1f8__vf88 (373 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf88(struct class_141b9b1f8 *this, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint128_t v2;
    struct s_140482b00_32 *v3;
    uint64_t v4, v7;
    int32_t v5, v6, v8, v9;
    uint64_t local_38;
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (this->f0x60_64 == 0) {
        return;
    }
    v1 = (uint32_t)this->vt->vf99(this, a3) /* likely */;
    local_38 = (uint64_t)&g_141ba01a8;
    *(uint32_u *)local_30 = v1;
    *(uint32_u *)local_2c = a4;
    v2 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_28 = 2;
    local_24 = (uint16_t)a2;
    local_20 = v2;
    local_1c = 8;
    sub_140469720(this->f0x60_64, &local_28);
    v3 = (struct s_140482b00_32 *)this->f0x60_64;
    if (v3->f0x50_32 == 0) {
        VCALL(v3, 1)(v3, local_30, 4) /* likely */;
    } else {
        v4 = (uint64_t)&local_30[3];
        v5 = 3;
        do {
            VCALL(v3, 1)(v3, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (v3->f0x50_32 == 0) {
        VCALL(v3, 1)(v3, local_2c, 4) /* likely */;
    } else {
        v7 = (uint64_t)&local_2c[3];
        v8 = 3;
        do {
            VCALL(v3, 1)(v3, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: TeamInt[%d]: Team: %d Value: %d", (uint64_t)v_fconvert32to64x2((uint64_t)local_20), a2, v1, a4) /* likely */;
    return;
}
