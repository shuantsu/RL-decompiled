/* class_141c33980::vf79 @ 0x1405dbd40
 * name: class_141c33980::vf79 (vtable); C name class_141c33980__vf79
 * 459 bytes, 13 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dbd73 sub_14053b0c0
 *   0x1405dbd7f sub_14053e3c0
 *   0x1405dbd91 sub_1403ada40
 *   0x1405dbdc2 sub_1403b9410
 *   0x1405dbea7 sub_140324c10
 *   0x1405dbebd memcpy (import)
 *   0x1405dbee2 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141c33980 (slot 79, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 79 of 0x141c33980 vtable_141c33980 [code]
 * interface:
 *   signature: i64@rax class_141c33980__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct class_141c33980; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x68_64, f0x70_32, f0x78_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405dbd40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[204];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[24];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dbd40_16) == 656, "");

// 0x1405dbd40 class_141c33980__vf79 (459 bytes)
// likely: the result (heuristic)
struct s_1405dbd40_16 *class_141c33980__vf79(struct class_141c33980 *this, struct class_141b5d3a0 *a2)
{
    struct class_141b5e8a8 *v1;
    struct s_1405dbd40_16 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v12;
    int32_t v11;
    uint64_t v13;

    v1 = *(ptr_u *)&g_1424f66a0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
        sub_14053e3c0();
        v1 = *(ptr_u *)&g_1424f66a0;
    }
    if ((uint64_t)a2 == 0xffffffffffffffff) {
        a2 = (struct class_141b5d3a0 *)sub_1403ada40();
    }
    v2 = (struct s_1405dbd40_16 *)sub_1403b9410(v1, a2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v3 = v2->f0x190_32;
    v4 = (((this->f0x60_32 << 2) ^ v3) & 4) ^ v3;
    v2->f0x190_32 = v4;
    v5 = (((this->f0x60_32 << 3) ^ v4) & 0x10) ^ v4;
    v2->f0x190_32 = v5;
    v6 = (((this->f0x60_32 << 3) ^ v5) & 0x20) ^ v5;
    v2->f0x190_32 = v6;
    v7 = (((this->f0x60_32 << 3) ^ v6) & 0x40) ^ v6;
    v2->f0x190_32 = v7;
    v2->f0x190_32 = (((this->f0x60_32 << 4) ^ v7) & 0x100) ^ v7;
    v8 = v2->f0x18c_32;
    v9 = (((this->f0x60_32 >> 2) ^ v8) & 8) ^ v8;
    v2->f0x18c_32 = v9;
    v10 = (((this->f0x60_32 >> 2) ^ v9) & 0x10) ^ v9;
    v2->f0x18c_32 = v10;
    v2->f0x18c_32 = (((this->f0x60_32 << 12) ^ v10) & 0x80000) ^ v10;
    if ((void *)&v2->f0x260_64 == &this->f0x68_64) {
        v2->f0x288_64 = this->f0x78_64;
        return v2;
    }
    v11 = this->f0x70_32;
    v2->f0x268_32 = 0;
    v12 = v2->f0x26c_32;
    if (v11 < 1) {
        if (v12 != 0) {
            v2->f0x26c_32 = 0;
            v13 = v2->f0x260_64;
            if (v13 != 0) {
                v2->f0x260_64 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        }
    } else {
        if (v12 != (uint32_t)v11) {
            v2->f0x26c_32 = v11;
            v2->f0x260_64 = sub_140324c10(v2->f0x260_64, (uint32_t)(v11 << 3), 8) /* likely */;
        }
        memcpy(v2->f0x260_64, this->f0x68_64, (int64_t)(int32_t)this->f0x70_32 << 3) /* likely */;
        v2->f0x268_32 = this->f0x70_32;
    }
    v2->f0x288_64 = this->f0x78_64;
    return v2;
}
