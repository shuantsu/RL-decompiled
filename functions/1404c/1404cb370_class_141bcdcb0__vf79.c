/* class_141bcdcb0::vf79 @ 0x1404cb370
 * name: class_141bcdcb0::vf79 (vtable); C name class_141bcdcb0__vf79
 * 559 bytes, 19 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cb3a8 sub_14058fcb0
 *   0x1404cb3b4 sub_140593b70
 *   0x1404cb401 (indirect)
 *   0x1404cb417 (indirect)
 *   0x1404cb431 (indirect)
 *   0x1404cb44a (indirect)
 *   0x1404cb45e sub_1404fb520
 *   0x1404cb473 (indirect)
 *   0x1404cb484 (indirect)
 *   0x1404cb499 (indirect)
 *   0x1404cb4be (indirect)
 *   0x1404cb4d3 (indirect)
 *   0x1404cb4e8 (indirect)
 *   0x1404cb4ff sub_1404f1820
 *   0x1404cb58a sub_1404fbb90
 * tail calls:
 *   sub_1404fbb90
 *   sub_1404fbb90
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141bb1390 u"FlipBookSample> Texture is not a FlipBook"
 *   0x141bb13e8 u"%s> Missing input texture"
 *   0x141bb1420 u"TextureSample> Missing input texture"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x1424f7a70 g_1424f7a70 read|write 8
 * class: class_141bcdcb0 (slot 79, overrides class_141bcd670::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcdcb0 vtable_141bcdcb0 [code]
 * interface:
 *   signature: i64@rax class_141bcdcb0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcdcb0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xc0_64, f0xc8_64 */

struct s_1404cb370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1404cb370_33 * */
    uint8_t _pad_0x58[136];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cb370_32) == 225, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404cb370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404cb370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cb370_33) == 136, "");

// 0x1404cb370 class_141bcdcb0__vf79 (559 bytes)
// likely: the result (heuristic)
uint64_t class_141bcdcb0__vf79(struct class_141bcdcb0 *this, void *a2)
{
    struct s_1404cb370_32 *v1, *v5, *v6, *v16;
    void *v2;
    struct s_1404cb370_33 *v3;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v17;
    bool v18;
    uint8_t local_18[4];
    uint32_t local_14;

    v1 = (struct s_1404cb370_32 *)this->f0xc0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f7a70;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7a70 = sub_14058fcb0(u"Engine");
            sub_140593b70();
            v2 = *(ptr_u *)&g_1424f7a70;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_1404cb370_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v4 = (uint64_t)u"FlipBookSample> Texture is not a FlipBook";
            return sub_1404fbb90(a2, v4) /* likely */;
        }
        while (v3 != v2) {
            v3 = (struct s_1404cb370_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                v4 = (uint64_t)u"FlipBookSample> Texture is not a FlipBook";
                return sub_1404fbb90(a2, v4) /* likely */;
            }
        }
    L_b8:
        v5 = (struct s_1404cb370_32 *)this->f0xc0_64;
        VCALL(v5, 41)(v5, v2) /* likely */;
        v6 = (struct s_1404cb370_32 *)this->f0xc0_64;
        v7 = VCALL(a2, 39)(a2, v6) /* likely */;
        VCALL(v6, 100)(v6, local_18) /* likely */;
        v8 = *(uint64_u *)(*(uint64_u *)a2 + 104);
        v9 = ((fn_t)v8)(a2, v8, local_14) /* likely */;
        if (this->f0xc8_64 == 0) {
            VCALL(a2, 37)(a2, 0, 0, 0, /*out rax*/ &v10) /* likely */;
        } else {
            sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v10);
        }
        v11 = VCALL(a2, 56)(a2, (uint32_t)v9, (uint32_t)v10) /* likely */;
        v12 = VCALL(a2, 11)(a2, v6) /* likely */;
        v13 = VCALL(a2, 67)(a2, (uint32_t)v12, 1, 1, 0, 0) /* likely */;
        v14 = VCALL(a2, 54)(a2, (uint32_t)v11, (uint32_t)v13) /* likely */;
        v15 = VCALL(a2, 38)(a2, (uint32_t)v7, (uint32_t)v14) /* likely */;
        v16 = (struct s_1404cb370_32 *)this->f0xc0_64;
        return sub_1404f1820(a2, (uint32_t)v15, v16, v16->f0xe0_8);
    }
    v17 = this->f0x90_32;
    v18 = v17 == 0;
    if ((int32_t)(v18 ? 0 : v17 - 1) >= 1) {
        if (v18) {
            return sub_1404fbb90(a2, u"%s> Missing input texture", &g_141a682c0) /* likely */;
        }
        return sub_1404fbb90(a2, u"%s> Missing input texture", this->f0x88_64) /* likely */;
    }
    v4 = (uint64_t)u"TextureSample> Missing input texture";
    return sub_1404fbb90(a2, v4) /* likely */;
}
