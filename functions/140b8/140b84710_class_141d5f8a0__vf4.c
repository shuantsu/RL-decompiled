/* class_141d5f8a0::vf4 @ 0x140b84710
 * name: class_141d5f8a0::vf4 (vtable); C name class_141d5f8a0__vf4
 * 349 bytes, 15 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b84777 sub_1405778a0
 *   0x140b847e6 (indirect)
 *   0x140b8480b sub_1405778a0
 *   0x140b84857 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d5f8a0 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141d5f8a0 vtable_141d5f8a0 [code]
 * interface:
 *   signature: void class_141d5f8a0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b84710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84710_2) == 200, "");

struct s_140b84710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84710_1) == 104, "");

struct class_141d5f8a0; /* likely: a class, its layout is in types.h; fields used here: f0xe_16, f0x10_16, f0x12_16, f0x14_16, f0x16_16, f0x18_16 */

struct s_140b84710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140b84710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84710_32) == 16, "");

struct s_140b84710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* struct s_140b84710_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84710_33) == 368, "");

struct s_140b84710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140b84710_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84710_34) == 288, "");

struct s_140b84710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84710_35) == 64, "");

// 0x140b84710 class_141d5f8a0__vf4 (349 bytes)
// likely: that there is no result (heuristic)
void class_141d5f8a0__vf4(struct class_141d5f8a0 *this, struct s_140b84710_1 *a2, struct s_140b84710_2 *a3, int32_t a4)
{
    uint64_t v1, v4, v6;
    struct s_140b84710_32 *v2;
    struct s_140b84710_35 *v3;
    void *v5, *v9;
    uint16_t v7;
    uint32_t v8;

    v1 = a3->f0xc0_64;
    v2 = *(ptr_u *)(((v1 == 0 ? (uint64_t)a3 : 0) | v1) + (int64_t)a4 * 192 + 160);
    if (this->f0x10_16 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)(v2->f0x8_64 + 360) + 280);
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v4 = a2->f0x60_64;
        if (this->f0x10_16 != 0) {
            v3->f0x38_64 = *(uint64_u *)&g_1423d18b8;
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 107)(v5, v4, this->f0xe_16, this->f0x12_16, v3->f0x30_64, v3->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    if (this->f0x18_16 == 0 || v2 == NULL) {
        return;
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        return;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v7 = this->f0x18_16;
    v8 = v7 > 63 ? 64 : (uint32_t)v7;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 134)(v9, a2->f0x60_64, this->f0x14_16, this->f0x16_16, v8, v6 + 128, 0xffffffff) /* likely */;
    }
    return;
}
