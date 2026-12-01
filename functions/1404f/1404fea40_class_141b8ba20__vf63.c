/* class_141b8ba20::vf63 @ 0x1404fea40
 * name: class_141b8ba20::vf63 (vtable); C name class_141b8ba20__vf63
 * 354 bytes, 21 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fea85 sub_140324c10
 *   0x1404feaa8 memcpy (import)
 *   0x1404fead7 sub_140324c10
 *   0x1404feafa memcpy (import)
 *   0x1404feb0a sub_1403c4d50
 *   0x1404feb2a wcslen (import)
 *   0x1404feb55 sub_140324c10
 *   0x1404feb71 memcpy (import)
 *   0x1404feb89 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b8ba20 (slot 63, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 63 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 63 of 0x141b91380 vtable_141b91380 [code]
 *   slot 63 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i64@rax class_141b8ba20__vf63(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb88a0::vf1 at 0x1404fb5cc, through class_141bb88a0::vf63 (vf63__purecall)
 */
struct s_1404fea40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fea40_1) == 16, "");

struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1404fea40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fea40_32) == 60, "");

// 0x1404fea40 class_141b8ba20__vf63 (354 bytes)
// likely: the result (heuristic)
struct s_1404fea40_1 *class_141b8ba20__vf63(struct class_141b8ba20 *this, struct s_1404fea40_1 *a2)
{
    struct s_1404fea40_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v9, v11;
    int32_t v4, v6, v8, v10;
    void *v7;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1404fea40_32 *)this->f0xe8_64;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_20);
            v2 = *(uint32_u *)local_18;
        } else {
            local_20 = 0;
            *(uint32_u *)local_18 = 16;
            *(uint32_u *)&local_18[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_20 = v3;
            v4 = *(uint32_u *)local_18;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_18;
            }
        }
    } else {
        local_20 = 0;
        *(uint32_u *)local_18 = 5;
        *(uint32_u *)&local_18[4] = 5;
        v5 = sub_140324c10(v1, 10, 8) /* likely */;
        local_20 = v5;
        v6 = *(uint32_u *)local_18;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_18;
        }
    }
    if (v2 == 0) {
        v7 = (void *)&g_141a682c0;
        v8 = 0;
    } else {
        v7 = (void *)local_20;
        if (v7 == NULL) {
            v8 = 0;
        } else if (*(uint16_u *)v7 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v8;
    a2->f0xc_32 = v8;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        a2->f0x0_64 = v9;
    }
    v10 = a2->f0x8_32;
    if (v10 != 0) {
        memcpy(v9, v7, (int64_t)v10 << 1) /* likely */;
    }
    *(uint64_u *)local_18 = 0;
    v11 = local_20;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return a2;
}
