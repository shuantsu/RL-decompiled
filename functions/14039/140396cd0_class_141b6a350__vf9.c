/* class_141b6a350::vf9 @ 0x140396cd0
 * name: class_141b6a350::vf9 (vtable); C name class_141b6a350__vf9
 * 354 bytes, 27 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140396cff sub_1403c4d50
 *   0x140396d22 wcslen (import)
 *   0x140396d50 sub_140324c10
 *   0x140396d6d memcpy (import)
 *   0x140396d7b sub_140334c90
 *   0x140396d8b sub_140324820
 *   0x140396da0 sub_140324820
 *   0x140396dc6 wcslen (import)
 *   0x140396df2 sub_140324c10
 *   0x140396e11 memcpy (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b66698 g_141b66698 addr
 * class: class_141b6a350 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: i64@rax class_141b6a350__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396cd0_1) == 16, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140396cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396cd0_32) == 12, "");

struct s_140396cd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396cd0_33) == 12, "");

// 0x140396cd0 class_141b6a350__vf9 (354 bytes)
// likely: the result (heuristic)
struct s_140396cd0_1 *class_141b6a350__vf9(struct class_141b6a350 *this, struct s_140396cd0_1 *a2, uint64_t a3)
{
    struct s_140396cd0_32 *v1;
    void *v2, *v7;
    uint64_t v3, v4, v6, v9;
    struct s_140396cd0_33 *v5;
    int32_t v8, v10;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140396cd0_32 *)sub_1403c4d50(&shadow_2, &local_40);
    if (v1->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
        v3 = 0;
    } else {
        v2 = (void *)v1->f0x0_64;
        if (v2 == NULL) {
            v3 = 0;
        } else if (*(uint16_u *)v2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
        }
    }
    local_50 = 0;
    local_48 = v3;
    local_44 = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_50 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    v5 = (struct s_140396cd0_33 *)sub_140334c90((void *)this + 8, &local_50);
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    local_38 = 0;
    v6 = local_40;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_40 = 0;
    }
    if (v5 == NULL) {
        v7 = (void *)&g_141b66698;
        v8 = 0;
    } else {
        if (v5->f0x8_32 == 0) {
            v7 = (void *)&g_141a682c0;
        } else {
            v7 = (void *)v5->f0x0_64;
        }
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
    return a2;
}
