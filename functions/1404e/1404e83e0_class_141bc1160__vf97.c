/* class_141bc1160::vf97 @ 0x1404e83e0
 * name: class_141bc1160::vf97 (vtable); C name class_141bc1160__vf97
 * 429 bytes, 31 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c31d0
 * calls:
 *   0x1404e8413 sub_1403c4d50
 *   0x1404e8438 sub_1403a4e40
 *   0x1404e8475 sub_140324820
 *   0x1404e84bb sub_140324c10
 *   0x1404e84de memcpy (import)
 *   0x1404e84ee sub_1403c4d50
 *   0x1404e8516 sub_1403a4e40
 *   0x1404e855a sub_140324820
 *   0x1404e8571 class_141bb8ae0::vf97
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bc1160 (slot 97, overrides sub_1404e81e0) [likely]
 * vtable slots:
 *   slot 97 of 0x141bc1160 vtable_141bc1160 [code]
 * interface:
 *   signature: i32@rax class_141bc1160__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1160; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1404e83e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e83e0_32) == 12, "");

struct s_1404e83e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e83e0_33) == 60, "");

// 0x1404e83e0 class_141bc1160__vf97 (429 bytes)
// likely: the result (heuristic)
int32_t class_141bc1160__vf97(struct class_141bc1160 *this, void *a2)
{
    struct s_1404e83e0_32 *v1;
    bool v2;
    uint32_t v3, v11;
    void *v4, *v9;
    uint64_t v5, v6, v13, v14;
    struct s_1404e83e0_33 *v7;
    uint8_t v8, v10;
    int32_t v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_1404e83e0_32 *)sub_1403c4d50((void *)this + 208, &local_38);
    v2 = a2 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        if (v1->f0x8_32 == 0) {
            v4 = (void *)&g_141a682c0;
        } else {
            v4 = (void *)v1->f0x0_64;
        }
        v5 = sub_1403a4e40(v4, a2);
        if (v5 == 0) {
            v3 = 0xffffffff;
        } else if (v1->f0x8_32 == 0) {
            v3 = (int64_t)(v5 + 0xfffffffebe597d40) >> 1;
        } else {
            v3 = (int64_t)(v5 - v1->f0x0_64) >> 1;
        }
    }
    *(uint64_u *)local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v3 != -1) {
        return 1;
    }
    v7 = (struct s_1404e83e0_33 *)this->f0xc0_64;
    if (v7 == NULL) {
        v8 = 0;
        v9 = (void *)local_38;
        v10 = 0;
    } else {
        if (v7->f0x38_32 != v3) {
            sub_1403c4d50((void *)v7 + 72, &local_38);
            v11 = *(uint32_u *)local_30;
            v9 = (void *)local_38;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v9 = (void *)sub_140324c10(0, 32, 8) /* likely */;
            local_38 = (uint64_t)v9;
            v12 = *(uint32_u *)local_30;
            if (v12 == 0) {
                v11 = v12;
            } else {
                memcpy(v9, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                v11 = *(uint32_u *)local_30;
                v9 = (void *)local_38;
            }
        }
        shadow_0 = 7;
        if (v2) {
            v8 = 7;
            v10 = 0;
        } else {
            v13 = sub_1403a4e40(v11 != 0 ? (uint64_t)v9 : (uint64_t)&g_141a682c0, a2);
            if (v13 == 0) {
                v8 = 7;
                v9 = (void *)local_38;
                v10 = 0;
            } else {
                v9 = (void *)local_38;
                if ((uint32_t)((v13 - (*(uint32_u *)local_30 != 0 ? (uint64_t)v9 : (uint64_t)&g_141a682c0)) >> 1) == -1) {
                    v8 = 7;
                    v10 = 0;
                } else {
                    v8 = 7;
                    v10 = 1;
                }
            }
        }
    }
    if ((v8 & 1) != 0) {
        *(uint64_u *)local_30 = 0;
        if (v9 != NULL) {
            sub_140324820(v9) /* likely */;
        }
    }
    if (v10 == 0) {
        v14 = class_141bb8ae0__vf97((struct class_141bb8ae0 *)this, a2);
        return v14;
    }
    return 1;
}
