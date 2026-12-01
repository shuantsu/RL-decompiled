/* class_141e7b790::vf2 @ 0x140e500a0
 * name: class_141e7b790::vf2 (vtable); C name class_141e7b790__vf2
 * 540 bytes, 31 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e500e4 sub_14038eaa0
 *   0x140e50102 wcslen (import)
 *   0x140e5012f sub_140324c10
 *   0x140e5014c memcpy (import)
 *   0x140e50175 sub_14038f780
 *   0x140e50196 sub_14038eaa0
 *   0x140e501b1 sub_1403a6150
 *   0x140e501dd sub_14038f780
 *   0x140e50202 sub_140338f40
 *   0x140e5020e sub_14033a0d0
 *   0x140e5022a sub_1403bd850
 *   0x140e50237 sub_140e621b0
 *   0x140e5026c sub_140e2c0b0
 *   0x140e50281 sub_1403963c0
 *   0x140e5028f sub_140324820
 *   0x140e502a0 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e7b7b0 u"FGFxRegisterSingletonCallback: movie does not have a data st..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de378 g_1423de378 read|write 8
 * class: class_141e7b790 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b790 vtable_141e7b790 [code]
 * interface:
 *   signature: void class_141e7b790__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e500a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e500a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e500a0_1) == 40, "");

struct class_141e7b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e500a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e500a0_32) == 88, "");

struct s_140e500a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e500a0_33) == 264, "");

struct s_140e500a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e500a0_34) == 264, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e500a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e500a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e500a0_35) == 136, "");

struct s_140e500a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140e28600_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e500a0_36) == 560, "");

struct s_140e28600_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e500a0 class_141e7b790__vf2 (540 bytes)
// likely: that there is no result (heuristic)
void class_141e7b790__vf2(struct class_141e7b790 *this, struct s_140e500a0_1 *a2)
{
    struct s_140e500a0_32 *v1, *v8;
    void *v2, *v3, *v5, *v6, *v7, *v9, *v10, *v11;
    uint64_t v4, v13;
    struct s_140e500a0_35 *v12, *v14;
    struct s_140e28600_0 *v15;
    uint64_t local_278;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[16];
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (struct s_140e500a0_32 *)a2->f0x20_64;
    if ((v1->f0x18_8 & 0x40) == 0) {
        v2 = (void *)v1 + 32;
    } else {
        v2 = (void *)v1->f0x20_64;
    }
    v3 = *(ptr_u *)(sub_14038eaa0(local_258, *(uint64_u *)v2) + 256);
    if (v3 == NULL || *(uint16_u *)v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
    }
    local_278 = 0;
    local_270 = v4;
    local_26c = v4;
    if ((int32_t)v4 < 1) {
        v5 = NULL;
        v6 = NULL;
    } else {
        v5 = (void *)sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_278 = (uint64_t)v5;
        v6 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    v7 = (void *)local_158;
    if (v7 != NULL) {
        *(uint16_u *)v7 = 0;
        if (local_158 != (uint64_t)local_258) {
            sub_14038f780();
        }
    }
    v8 = (struct s_140e500a0_32 *)a2->f0x20_64;
    if ((v8->f0x48_8 & 0x40) == 0) {
        v9 = (void *)v8 + 80;
    } else {
        v9 = (void *)v8->f0x50_64;
    }
    sub_1403a6150(local_268, *(uint64_u *)(sub_14038eaa0(local_148, *(uint64_u *)v9) + 256), 1);
    v10 = (void *)local_48;
    if (v10 != NULL) {
        *(uint16_u *)v10 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    v11 = *(ptr_u *)&g_1423de378;
    if (v11 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v11 = *(ptr_u *)&g_1423de378;
    }
    v12 = (struct s_140e500a0_35 *)sub_1403bd850(v11, 0xffffffffffffffff, (uint32_t)v4 != 0 ? (uint64_t)v6 : (uint64_t)&g_141a682c0, 1);
    if (v12 != NULL) {
        v13 = sub_140e621b0();
        v14 = v12;
        while ((uint64_t)v14 != v13) {
            v14 = (struct s_140e500a0_35 *)v14->f0x80_64;
            if (v14 == NULL) goto L_b28;
        }
        v15 = *(ptr_u *)(this->f0x10_64 + 552);
        if (v15 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FGFxRegisterSingletonCallback: movie does not have a data store") /* likely */;
        } else {
            sub_140e2c0b0(v15, v12, 0, 0);
        }
    }
L_b28:
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
