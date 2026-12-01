/* sub_1403b22b0 @ 0x1403b22b0
 * 373 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc220
 * calls:
 *   0x1403b2302 sub_1403394e0
 *   0x1403b230e sub_14033a5e0
 *   0x1403b237e sub_140324c10
 *   0x1403b23a1 memcpy (import)
 *   0x1403b23c3 sub_1403c4d90
 *   0x1403b23e5 sub_1403e43f0
 *   0x1403b23fa sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6bc30 u"You are editing\n%s\nwhich contains FaceFX data.\nYou will NOT ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423de380 g_1423de380 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 18, class_141a68688 slot 18, class_141a8a730 slot 18, class_141a8afa0 slot 18, class_141a8b210 slot 18, class_141a8b488 slot 18, class_141a8b700 slot 18, class_141a8b970 slot 18, … (926 in all)
 * vtable slots:
 *   slot 18 of 0x141a68418 vtable_141a68418 [code]
 *   slot 18 of 0x141a68688 vtable_141a68688 [code]
 *   slot 18 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 18 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 18 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 18 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 18 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 18 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 18 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 18 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 18 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 18 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 18 of 0x141b51718 vtable_141b51718 [code]
 *   slot 18 of 0x141b54748 vtable_141b54748 [code]
 *   slot 18 of 0x141b549c8 vtable_141b549c8 [code]
 *   slot 18 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: void sub_1403b22b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b22b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403b22b0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b22b0_32 * */
    uint8_t _pad_0x58[208];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b22b0_0) == 300, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b22b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b22b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b22b0_32) == 136, "");

// 0x1403b22b0 sub_1403b22b0 (373 bytes)
// likely: that there is no result (heuristic)
void sub_1403b22b0(struct s_1403b22b0_0 *a1)
{
    void *v1, *v4;
    struct s_1403b22b0_0 *v2, *v3;
    struct s_1403b22b0_32 *v5;
    uint32_t v6;
    uint64_t v7, v9;
    int32_t v8;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (a1 == NULL) {
        v1 = *(ptr_u *)&g_1423b8df0;
        VCALL(v1, 5)(v1, 36, a1) /* likely */; return;
    }
    v2 = a1;
    for (;;) {
        v3 = (struct s_1403b22b0_0 *)v2->f0x40_64;
        if (v3 != NULL) {
            v2 = v3;
        } else {
            break;
        }
    }
    v4 = *(ptr_u *)&g_1423de380;
    if (v4 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v4 = *(ptr_u *)&g_1423de380;
        if (v4 == NULL) goto L_b10;
    }
    v5 = (struct s_1403b22b0_32 *)v2->f0x50_64;
    if (v5 == NULL) {
        v1 = *(ptr_u *)&g_1423b8df0;
        VCALL(v1, 5)(v1, 36, a1) /* likely */; return;
    }
    while (v5 != v4) {
        v5 = (struct s_1403b22b0_32 *)v5->f0x80_64;
        if (v5 == NULL) {
            v1 = *(ptr_u *)&g_1423b8df0;
            VCALL(v1, 5)(v1, 36, a1) /* likely */; return;
        }
    }
L_b10:
    if ((v2->f0x128_32 & 0x10000000) == 0) {
        v1 = *(ptr_u *)&g_1423b8df0;
        VCALL(v1, 5)(v1, 36, a1) /* likely */; return;
    }
    if (v2->f0x38_32 != -1) {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        shadow_0 = 4;
        sub_1403c4d90((void *)v2 + 72, &local_18);
        v6 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v7 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v7;
        v8 = *(uint32_u *)local_10;
        if (v8 == 0) {
            v6 = v8;
        } else {
            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
            v6 = *(uint32_u *)local_10;
        }
    }
    sub_1403e43f0(0, u"You are editing\n%s\nwhich contains FaceFX data.\nYou will NOT be allowed to save it!", v6 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 5)(v1, 36, a1) /* likely */; return;
}
