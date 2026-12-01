/* class_141e7a3a0::vf88 @ 0x140e51a40
 * name: class_141e7a3a0::vf88 (vtable); C name class_141e7a3a0__vf88
 * 360 bytes, 16 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e51ac4 sub_1402ee560
 *   0x140e51af3 sub_140396550
 *   0x140e51b08 sub_140324820
 *   0x140e51b2c sub_140324c10
 *   0x140e51b39 sub_1402d5360
 *   0x140e51b54 memcpy (import)
 *   0x140e51b6b sub_1402db2a0
 *   0x140e51b7d (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5df60 u"%s ReadBunch payload=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e7a3a0 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 * interface:
 *   signature: i32@rax class_141e7a3a0__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf85 at 0x140e51ddd, through class_141e7a3a0::vf88
 * virtual caller (likely): class_141e7a3a0::vf87 at 0x140e5261f, through class_141e7a3a0::vf88
 */
struct s_140e51a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51a40_1) == 12, "");

struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf4_32 */

struct s_140e51a40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51a40_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e51a40 class_141e7a3a0__vf88 (360 bytes)
// likely: the result (heuristic)
int32_t class_141e7a3a0__vf88(struct class_141e7a3a0 *this, struct s_140e51a40_1 *a2)
{
    int32_t v1, v3, v4;
    void *v2;
    struct s_140e51a40_32 *v5;
    uint64_t v6, v7;
    uint32_t v8;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x0_64;
    if (v1 < 4) {
        return 0;
    }
    v3 = ((((*(uint8_t *)(v2 + 1) | ((uint32_t)*(uint8_t *)v2 << 8)) << 8) | *(uint8_t *)(v2 + 2)) << 8) | *(uint8_t *)(v2 + 3);
    if (v3 < 1) {
        return 0;
    }
    v4 = v1 - 4;
    if ((v4 < 1 ? 0 : v4) < v3) {
        return 0;
    }
    v5 = (struct s_140e51a40_32 *)sub_1402ee560(this, &local_38);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s ReadBunch payload=%d", v6, v3) /* likely */;
    local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    this->f0xf0_32 = 0;
    if (v3 > (int32_t)this->f0xf4_32) {
        this->f0xf4_32 = v3;
        this->f0xe8_64 = sub_140324c10(this->f0xe8_64, (uint32_t)v3, 8) /* likely */;
    }
    sub_1402d5360((void *)this + 232, (uint32_t)v3);
    if ((int64_t)v3 + 4 > v1) {
        v8 = 4;
    } else {
        memcpy(this->f0xe8_64, v2 + 4, (uint32_t)v3) /* likely */;
        v8 = (uint64_t)(uint32_t)v3 + 4;
    }
    sub_1402db2a0(a2, 0, v8, 1);
    this->vt->vf89(this) /* likely */;
    return 1;
}
