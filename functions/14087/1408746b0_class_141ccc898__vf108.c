/* class_141ccc898::vf108 @ 0x1408746b0
 * name: class_141ccc898::vf108 (vtable); C name class_141ccc898__vf108
 * 442 bytes, 21 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140874725 sub_140324c10
 *   0x140874749 memcpy (import)
 *   0x140874787 sub_140324c10
 *   0x1408747a8 memcpy (import)
 *   0x1408747db sub_140324c10
 *   0x1408747fc memcpy (import)
 *   0x14087480b sub_1403c4d50
 *   0x140874828 sub_140324820
 *   0x140874851 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb1db8 u"Default"
 * class: class_141ccc898 (slot 108, overrides class_141ccc040::vf108) [likely]
 * vtable slots:
 *   slot 108 of 0x141ccc898 vtable_141ccc898 [code]
 * interface:
 *   signature: i64@rax class_141ccc898__vf108(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf104 at 0x14089a5fe, through class_141ccc040::vf108
 */
struct s_1408746b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408746b0_1) == 16, "");

struct class_141ccc898; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32 */

struct s_1408746b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408746b0_32) == 60, "");

// 0x1408746b0 class_141ccc898__vf108 (442 bytes)
// likely: the result (heuristic)
struct s_1408746b0_1 *class_141ccc898__vf108(struct class_141ccc898 *this, struct s_1408746b0_1 *a2, int32_t a3)
{
    uint64_t v1, v3, v5, v7, v8, v9;
    struct s_1408746b0_32 *v2;
    int32_t v4, v6, v10;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_28 = 1;
    if (a3 < 0 || a3 >= (int32_t)this->f0x148_32) {
        return a2;
    }
    v1 = this->f0x140_64 + ((int64_t)a3 << 4);
    if ((*(uint8_t *)(v1 + 8) & 2) == 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            if (v2->f0x38_32 != -1) {
                sub_1403c4d50((void *)v2 + 72, &local_20);
            } else {
                local_20 = 0;
                *(uint32_u *)local_18 = 16;
                *(uint32_u *)&local_18[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_20 = v3;
                v4 = *(uint32_u *)local_18;
                if (v4 != 0) {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                }
            }
            local_28 = 7;
        } else {
            local_20 = 0;
            *(uint32_u *)local_18 = 5;
            *(uint32_u *)&local_18[4] = 5;
            v5 = sub_140324c10(v2, 10, 8) /* likely */;
            local_20 = v5;
            v6 = *(uint32_u *)local_18;
            if (v6 != 0) {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            }
            local_28 = 3;
        }
        if ((void *)a2 != &local_20) {
            v7 = a2->f0x0_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            a2->f0x0_64 = local_20;
            local_20 = 0;
            a2->f0x8_32 = *(uint32_u *)local_18;
            a2->f0xc_32 = *(uint32_u *)&local_18[4];
        }
        *(uint64_u *)local_18 = 0;
        v8 = local_20;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    } else {
        a2->f0xc_32 = 8;
        a2->f0x8_32 = 8;
        v9 = sub_140324c10(0, 16, 8) /* likely */;
        a2->f0x0_64 = v9;
        v10 = a2->f0x8_32;
        if (v10 != 0) {
            memcpy(v9, u"Default", (int64_t)v10 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
