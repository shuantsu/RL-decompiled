/* sub_141086150 @ 0x141086150
 * 437 bytes, 15 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086228 (indirect)
 *   0x1410862f1 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * class: class_141f21100 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141086150(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x7e_8 */

struct s_141086150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_141086150_33 * */
    uint8_t _pad_0x290[120];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[44];
    uint64_t f0x338_64;
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086150_32) == 836, "");

struct s_141086150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086150_33) == 28, "");

struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x141086150 sub_141086150 (437 bytes)
// likely: the result (heuristic)
uint64_t sub_141086150(struct class_141f21100 *this, uint64_t a2, uint8_t a3)
{
    struct s_141086150_32 *v1;
    struct s_141086150_33 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5;
    struct class_141f23b68 *v6;
    struct class_141f23b68 *v9;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c;
    uint8_t local_4b;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18;
    uint32_t local_14;
    uint64_t local_10;

    v1 = (struct s_141086150_32 *)this->f0x18_64;
    v2 = (struct s_141086150_33 *)v1->f0x288_64;
    if (((uint8_t)v2->f0xc_32 & 0x7c) == 4 && v2->f0x10_64 == 0 && v2->f0x4_32 == -1) {
        return 2;
    }
    local_4c = a3;
    local_50 = 0;
    local_58 = 0x3f800000;
    local_4b = f32_to_i32_trunc(v1->f0x308_f32);
    v3 = v2->f0xc_32;
    this->f0x7e_8 = this->f0x7e_8 & 0xdf;
    v4 = v3 & 0x7c;
    this->f0x7e_8 = this->f0x7e_8 | (uint8_t)(v4 == 12 ? (uint32_t)32 : 0);
    if (v4 == 12) {
        v5 = v1->f0x338_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            return v6->vt->vf4__purecall(v6, v5, v1->f0x340_32, &local_58, (void *)this + 88) /* likely */;
        }
        return 46;
    }
    v7 = v2->f0xc_32;
    local_48 = 0;
    local_40 = 0xffffffff;
    local_34 = 0;
    if ((v7 >> 11) & 1 || (v7 >> 8) & 1) {
        v8 = 0xffffffff;
    } else {
        v8 = v2->f0x4_32;
    }
    local_2c = v2->f0x1a_16;
    local_28 = 0;
    local_18 = (uint8_t)v7 & 1;
    local_20 = 0;
    local_10 = 0;
    local_14 = v8;
    local_30 = (v7 >> 8) & 1;
    local_3c = (uint64_t)&local_30;
    if (((uint8_t)(v7 >> 9) & 1) == 0) {
        local_40 = v2->f0x4_32;
    } else {
        local_48 = v2->f0x10_64;
    }
    v9 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
    return v9->vt->vf5__purecall(v9, &local_48, &local_58, a2, (void *)this + 88, *(uint8_t *)&g_142517b95, 0) /* likely */;
}
