/* class_141cfd4d8::vf111 @ 0x1409c3380
 * name: class_141cfd4d8::vf111 (vtable); C name class_141cfd4d8__vf111
 * 402 bytes, 9 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c339a class_141b7eaa0::vf111
 *   0x1409c33ec (indirect)
 *   0x1409c33fb sub_1409c4cc0
 *   0x1409c340d sub_140386ae0
 *   0x1409c3419 sub_140978fe0
 *   0x1409c3425 sub_1409ab620
 *   0x1409c344b sub_140983f60
 *   0x1409c349a sub_1409c4cc0
 *   0x1409c34aa (indirect)
 *   0x1409c34d7 sub_140969f20
 *   0x1409c34f7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cfd4d8 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141cfd4d8 vtable_141cfd4d8 [code]
 * interface:
 *   signature: void class_141cfd4d8__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141cfd4d8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xfc_32, f0x2b0_8, f0x348_64 */

struct s_1409c3380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3380_32) == 16, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140978fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c3380_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3380_33) == 12, "");

// 0x1409c3380 class_141cfd4d8__vf111 (402 bytes)
// likely: that there is no result (heuristic)
void class_141cfd4d8__vf111(struct class_141cfd4d8 *this)
{
    struct s_1409c3380_32 *v1, *v7, *v14;
    void *v2, *v9, *v12, *v13, *v15;
    uint128_t v3, v5;
    uint32_t v4, v8, v10, v11;
    struct s_1409c3380_33 *v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    v1 = (struct s_1409c3380_32 *)this->f0x348_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0xe0_64 != 0) {
        if ((this->f0xfc_32 & 0x1000) == 0) {
            sub_1409ab620(&local_a8, sub_140978fe0(&local_78, sub_140386ae0((void *)this + 156, &local_38)));
        } else {
            v2 = (void *)v1->f0x8_64;
            VCALL(v2, 2)(v2, &local_a8) /* likely */;
            sub_1409c4cc0(&local_a8, &local_a8, (void *)v1 + 60);
        }
        v3 = local_98;
        v4 = local_88;
        v5 = local_a8;
        local_48 = v4;
        local_58 = v3;
        local_68 = v5;
        v6 = (struct s_1409c3380_33 *)sub_140983f60(&local_78, (void *)this + 144);
        v7 = (struct s_1409c3380_32 *)this->f0x348_64;
        local_88 = v4;
        local_a8 = v5;
        v8 = v6->f0x0_32;
        v9 = (void *)v7 + 24;
        v10 = v6->f0x4_32;
        v11 = v6->f0x8_32;
        local_44 = v8;
        local_40 = v10;
        local_3c = v11;
        local_84 = v8;
        local_80 = v10;
        local_7c = v11;
        local_98 = v3;
        sub_1409c4cc0(&local_a8, &local_68, v9);
        v12 = (void *)v7->f0x8_64;
        VCALL(v12, 3)(v12, &local_a8, v9) /* likely */;
    }
    v13 = (void *)this + 684;
    sub_140969f20(&local_78, this->f0x2b0_8, v13);
    v14 = (struct s_1409c3380_32 *)this->f0x348_64;
    local_38 = local_78;
    v15 = (void *)v14->f0x8_64;
    VCALL(v15, 17)(v15, &local_38, v13) /* likely */;
    return;
}
