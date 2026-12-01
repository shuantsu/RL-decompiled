/* class_141cbf9e0::vf86 @ 0x14089a8d0
 * name: class_141cbf9e0::vf86 (vtable); C name class_141cbf9e0__vf86
 * 348 bytes, 10 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089a8fc sub_1403a9c70
 *   0x14089a90f (indirect)
 *   0x14089a92d sub_1405d3d90
 *   0x14089a93e sub_140312940
 *   0x14089a94e sub_1402d3fe0
 *   0x14089a963 sub_140324820
 *   0x14089a969 sub_1406ce2c0
 *   0x14089a981 sub_140312940
 *   0x14089a991 sub_1402d3fe0
 *   0x14089a9a6 sub_140324820
 *   0x14089a9c1 sub_1403a6150
 *   0x14089a9e7 sub_14042f240
 *   0x14089aa0c sub_140324c10
 * tail calls:
 *   sub_14089ac80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb1f70 "Actor"
 *   0x141cb1f78 "Location"
 *   0x141cb1f88 u"LocationActors"
 * globals:
 *   0x1424fbda0 g_1424fbda0 read 8
 * class: class_141cbf9e0 (slot 86, overrides sub_14089ac80) [likely]
 * vtable slots:
 *   slot 86 of 0x141cbf9e0 vtable_141cbf9e0 [code]
 * interface:
 *   signature: void class_141cbf9e0__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbf9e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x110_64, f0x178_8 */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_14089a8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a8d0_32) == 144, "");

struct s_14089a8d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a8d0_33) == 8, "");

// 0x14089a8d0 class_141cbf9e0__vf86 (348 bytes)
// likely: that there is no result (heuristic)
void class_141cbf9e0__vf86(struct class_141cbf9e0 *this)
{
    uint64_t v1, v3, v4, v6, v10;
    struct s_1402d3fe0_1 *v2;
    struct s_1402d3fe0_1 *v5;
    struct s_14089a8d0_33 *v7;
    struct s_14089a8d0_32 *v8, *v9;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbda0, 0), &shadow_0, 0) /* likely */;
    if ((int32_t)this->f0x60_32 >= (int32_t)shadow_0) {
        sub_14089ac80(this); return;
    }
    sub_1405d3d90((void *)this + 272, 1);
    v2 = (struct s_1402d3fe0_1 *)sub_140312940(&local_18, "Actor");
    sub_1402d3fe0(this->f0x110_64 + 24, v2);
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = sub_1406ce2c0();
    *(uint64_u *)(this->f0x110_64 + 88) = v4;
    v5 = (struct s_1402d3fe0_1 *)sub_140312940(&local_18, "Location");
    sub_1402d3fe0(this->f0x110_64 + 112, v5);
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (struct s_14089a8d0_33 *)sub_1403a6150(&shadow_0, u"LocationActors", 1);
    *(uint64_u *)(this->f0x110_64 + 136) = v7->f0x0_64;
    if ((this->f0x178_8 & 1) != 0) {
        v8 = (struct s_14089a8d0_32 *)this->f0x110_64;
        sub_14042f240((void *)v8 + 96, (void *)v8 + 8);
        v9 = (struct s_14089a8d0_32 *)this->f0x110_64;
        v9->f0x10_32 = 0;
        if (v9->f0x14_32 != 0) {
            v9->f0x14_32 = 0;
            v10 = v9->f0x8_64;
            if (v10 != 0) {
                v9->f0x8_64 = sub_140324c10(v10, 0, 8) /* likely */;
            }
        }
    }
    sub_14089ac80(this); return;
}
