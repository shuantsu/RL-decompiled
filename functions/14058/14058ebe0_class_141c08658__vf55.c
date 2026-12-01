/* class_141c08658::vf55 @ 0x14058ebe0
 * name: class_141c08658::vf55 (vtable); C name class_141c08658__vf55
 * 508 bytes, 28 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6970
 * calls:
 *   0x14058ec28 memcpy (import)
 *   0x14058ec5d (indirect)
 *   0x14058ec7a sub_140398300
 *   0x14058ec97 sub_140324820
 *   0x14058eccf (indirect)
 *   0x14058ecec sub_140398300
 *   0x14058ed09 sub_140324820
 *   0x14058ed53 sub_1402e3790
 *   0x14058ed73 sub_140398300
 *   0x14058ed90 sub_140324820
 *   0x14058edbe sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c036d0 u"%dx%d"
 *   0x141c036e0 u"%.1f fps"
 *   0x141c036f8 u"%.1f seconds"
 * globals:
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141c08658 (slot 55, overrides sub_1403ab220) [likely]
 * vtable slots:
 *   slot 55 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: i64@rax class_141c08658__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058ebe0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058ebe0_1) == 16, "");

struct class_141c08658; /* likely: a class, its layout is in types.h; fields used here: f0x150_32, f0x154_32, f0x158_8, f0x168_64 */

// 0x14058ebe0 class_141c08658__vf55 (508 bytes)
// likely: the result (heuristic)
struct s_14058ebe0_1 *class_141c08658__vf55(struct class_141c08658 *this, struct s_14058ebe0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_58 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (a3 == 0) {
        sub_140398300(&local_30, u"%dx%d", this->f0x150_32, this->f0x154_32, 1) /* likely */;
        local_58 = 3;
        if ((void *)a2 == &local_30) {
            v1 = local_30;
        } else {
            v2 = a2->f0x0_64;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            a2->f0x0_64 = local_30;
            local_30 = 0;
            a2->f0x8_32 = *(uint32_u *)local_28;
            a2->f0xc_32 = *(uint32_u *)&local_28[4];
            v1 = 0;
        }
        *(uint64_u *)local_28 = 0;
    } else {
        if (a3 == 1) {
            sub_1402e3790(a2, *(uint64_u *)(g_1422dc4e0 + (uint64_t)this->f0x158_8 * 48));
            return a2;
        }
        if (a3 == 2) {
            v3 = (void *)this->f0x168_64;
            sub_140398300(&local_40, u"%.1f fps", (double)as_f32((uint32_t)VCALL(v3, 82)(v3) /* likely */)) /* likely */;
            local_58 = 5;
            if ((void *)a2 == &local_40) {
                v1 = local_40;
            } else {
                v4 = a2->f0x0_64;
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                a2->f0x0_64 = local_40;
                local_40 = 0;
                a2->f0x8_32 = *(uint32_u *)local_38;
                a2->f0xc_32 = *(uint32_u *)&local_38[4];
                v1 = 0;
            }
            *(uint64_u *)local_38 = 0;
        } else {
            if (a3 != 3) {
                return a2;
            }
            v5 = (void *)this->f0x168_64;
            sub_140398300(&local_50, u"%.1f seconds", (double)as_f32((uint32_t)VCALL(v5, 88)(v5) /* likely */)) /* likely */;
            local_58 = 9;
            if ((void *)a2 == &local_50) {
                v1 = local_50;
            } else {
                v6 = a2->f0x0_64;
                if (v6 != 0) {
                    sub_140324820(v6) /* likely */;
                }
                a2->f0x0_64 = local_50;
                local_50 = 0;
                a2->f0x8_32 = *(uint32_u *)local_48;
                a2->f0xc_32 = *(uint32_u *)&local_48[4];
                v1 = 0;
            }
            *(uint64_u *)local_48 = 0;
        }
    }
    if (v1 == 0) {
        return a2;
    }
    sub_140324820(v1) /* likely */;
    return a2;
}
