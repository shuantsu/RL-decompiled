/* class_141d53cc0::vf144 @ 0x140b47d50
 * name: class_141d53cc0::vf144 (vtable); C name class_141d53cc0__vf144
 * 403 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc7c0
 * calls:
 *   0x140b47d64 sub_14038f5c0
 *   0x140b47d8a class_141be4af0::class_141be4af0
 *   0x140b47dc2 sub_1405049c0
 *   0x140b47e17 (indirect)
 *   0x140b47e34 (indirect)
 *   0x140b47e4d (indirect)
 *   0x140b47e78 (indirect)
 *   0x140b47e9f (indirect)
 *   0x140b47ed0 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d55e00 g_141d55e00 stored
 *   0x141d55e10 g_141d55e10 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d53cc0 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: i64@rax class_141d53cc0__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x340_32, f0x348_64 */

struct class_141d55e10; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64 */

struct s_140b47d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47d50_32) == 448, "");

struct s_140b47d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47d50_33) == 448, "");

struct s_140b47d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47d50_34) == 448, "");

struct s_140b47d50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47d50_35) == 448, "");

// 0x140b47d50 class_141d53cc0__vf144 (403 bytes)
// likely: the result (heuristic)
struct class_141d55e10 *class_141d53cc0__vf144(struct class_141d53cc0 *this)
{
    struct class_141d55e10 *v1;
    void *v2, *v3, *v5, *v6;
    uint32_t v4;

    v1 = (struct class_141d55e10 *)sub_14038f5c0(288) /* likely */;
    if (v1 != NULL) {
        class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
        v1->vt = (void *)&g_141d55e10;
        v1->f0xe8_64 = (uint64_t)this;
        v2 = (void *)this->f0x258_64;
        if (v2 == NULL) {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        }
        sub_1405049c0(v2, (void *)v1 + 240);
        v1->f0x108_64 = (uint64_t)&g_141d55e00;
        v1->f0x110_64 = (uint64_t)this;
        v3 = (void *)this->f0x258_64;
        if (v3 == NULL) {
            v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        }
        if (this->f0x348_64 != 0 || this->f0x340_32 != 0) {
            if ((uint32_t)VCALL(v3, 102)(v3, 6, 0) /* likely */ == 0) {
                v4 = 0;
            } else {
                v4 = 1;
            }
        } else {
            v4 = 1;
        }
        if ((uint32_t)VCALL(v3, 102)(v3, 10, 0) /* likely */ == 0 || v4 == 0) {
            v5 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            v1->f0xf8_64 = VCALL(v5, 97)(v5, 0, 0) /* likely */;
            v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            v6 = *(ptr_u *)v3;
        } else {
            v1->f0xf8_64 = VCALL(v3, 97)(v3, 0, 0) /* likely */;
            v6 = *(ptr_u *)v3;
        }
        v1->f0x100_64 = ((fn_t)*(uint64_u *)(v6 + 776))(v3, *(uint32_u *)&g_1423b8e00, 0) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && v1 != NULL) {
        this->vt->vf167(this, v1) /* likely */;
    }
    return v1;
}
