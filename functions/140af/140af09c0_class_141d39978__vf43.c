/* class_141d39978::vf43 @ 0x140af09c0
 * name: class_141d39978::vf43 (vtable); C name class_141d39978__vf43
 * 300 bytes, 6 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af09e7 (indirect)
 *   0x140af09fe sub_1403963c0
 *   0x140af0a22 (indirect)
 *   0x140af0ad4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d38750 u"UpdateDynamicData> NOT A TRAILS EMITTER!"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d39978 (slot 43, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 43 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: i32@rax class_141d39978__vf43(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x124_32, f0x218_64 */

struct s_140af09c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[196];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af09c0_1) == 216, "");

struct s_140af09c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af09c0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140af09c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af09c0_33) == 152, "");

// 0x140af09c0 class_141d39978__vf43 (300 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t class_141d39978__vf43(struct class_141d39978 *this, struct s_140af09c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4;
    void *v5;

    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    if (*(uint32_u *)(VCALL(a2, 8)(a2) /* likely */ + 8) == 8) {
        if ((uint32_t)this->vt->vf55(this, (void *)a2 + 224) /* likely */ != 0) {
            v1 = a2->f0xcc_32;
            v2 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 5) ^ v1) & 2) ^ v1;
            a2->f0xcc_32 = v2;
            v3 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 5) ^ v2) & 4) ^ v2;
            a2->f0xcc_32 = v3;
            v4 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 5) ^ v3) & 8) ^ v3;
            a2->f0xcc_32 = v4;
            a2->f0xcc_32 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 5) ^ v4) & 0x10) ^ v4;
            a2->f0xd0_32 = *(uint32_u *)(this->f0x218_64 + 144);
            v5 = (void *)a2->f0x0_64;
            a2->f0xd4_32 = *(uint32_u *)(this->f0x218_64 + 148);
            VTCALL(v5, 15)(a2, a3) /* likely */;
            return 1;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UpdateDynamicData> NOT A TRAILS EMITTER!") /* likely */;
    }
    return 0;
}
