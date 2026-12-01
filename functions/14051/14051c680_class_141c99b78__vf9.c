/* class_141c99b78::vf9 @ 0x14051c680
 * name: class_141c99b78::vf9 (vtable); C name class_141c99b78__vf9
 * 408 bytes, 12 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051c6a8 (indirect)
 *   0x14051c6da sub_1407874f0
 *   0x14051c6e6 sub_14078ac60
 *   0x14051c6f5 sub_1403ab670
 *   0x14051c72a (indirect)
 *   0x14051c73a sub_140375970
 *   0x14051c77e class_141c997a8::vf9
 *   0x14051c799 sub_14040e880
 *   0x14051c7c5 sub_1407cf630
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fddf8 g_1424fddf8 read|write 8
 * class: class_141c99b78 (slot 9, overrides class_141c998a8::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: void class_141c99b78__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xe8_64 */

struct s_14051c680_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c680_3) == 12, "");

struct s_14051c680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c680_32) == 156, "");

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14051c680_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c680_33) == 12, "");

struct s_14051c680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c680_34) == 32, "");

struct s_14051c680_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051c680_35) == 12, "");

// 0x14051c680 class_141c99b78__vf9 (408 bytes)
// likely: that there is no result (heuristic)
void class_141c99b78__vf9(struct class_141c99b78 *this, void *a2, uint32_t a3, struct s_14051c680_3 *a4)
{
    struct s_14051c680_32 *v1, *v11;
    struct s_1403ab670_1 *v2;
    void *v3, *v5;
    uint64_t v4;
    struct s_14051c680_33 *v6;
    float v7, v8;
    struct s_14051c680_34 *v9;
    struct s_14051c680_35 *v10;
    uint8_t local_38[8];
    uint32_t local_30;
    uint8_t local_28[16];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (this->f0x8_64 == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf26(this, 0) /* likely */ == 0) {
        return;
    }
    v1 = (struct s_14051c680_32 *)this->f0xe8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424fddf8;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fddf8 = sub_1407874f0(u"Engine");
            sub_14078ac60();
            v2 = *(ptr_u *)&g_1424fddf8;
        }
        v3 = (void *)sub_1403ab670(v1, v2);
        if (v3 != NULL) {
            v4 = a4->f0x0_64;
            local_30 = a4->f0x8_32;
            v5 = *(ptr_u *)v3;
            *(uint64_u *)local_38 = v4;
            if ((uint32_t)VTCALL(v5, 7)(v3, a2, a3, local_38, this) /* likely */ != 0) {
                return;
            }
        }
    }
    v6 = (struct s_14051c680_33 *)sub_140375970(local_28);
    v7 = v6->f0x4_f32 + a4->f0x4_f32;
    *(float_u *)local_38 = v6->f0x0_f32 + a4->f0x0_f32;
    v8 = v6->f0x8_f32 + a4->f0x8_f32;
    *(float_u *)&local_38[4] = v7;
    local_30 = as_u32(v8);
    class_141c997a8__vf9((struct class_141c997a8 *)this, a2, 0xffff8000, local_38);
    if (this->f0xe8_64 != 0) {
        v9 = (struct s_14051c680_34 *)sub_14040e880(32, a2 + 280);
        if (v9 != NULL) {
            *(uint16_u *)&shadow_0[1] = 0xff80;
            *(uint8_t *)shadow_0 = 0;
            *(uint8_t *)&shadow_0[3] = 255;
            v10 = (struct s_14051c680_35 *)sub_1407cf630(this, local_28, 1);
            v11 = (struct s_14051c680_32 *)this->f0xe8_64;
            v9->f0x0_64 = v11->f0x90_64;
            v9->f0x8_32 = v11->f0x98_32;
            v9->f0xc_64 = v10->f0x0_64;
            v9->f0x14_32 = v10->f0x8_32;
            v9->f0x18_32 = *(uint32_u *)shadow_0;
            v9->f0x1c_32 = 0x41c80000;
        }
    }
    return;
}
