/* class_14205c240::vf1 @ 0x1416c0f30
 * name: class_14205c240::vf1 (vtable); C name class_14205c240__vf1
 * 576 bytes, 21 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c0f72 atoi (import)
 *   0x1416c0fa9 sub_1413bdf60
 *   0x1416c0fbe sub_1416b90e0
 *   0x1416c1043 malloc (import)
 *   0x1416c105f strncpy_s (import)
 *   0x1416c107c sub_141374040
 *   0x1416c1093 sub_1413bdf60
 *   0x1416c10b0 sub_141373e20
 *   0x1416c10d5 (indirect)
 *   0x1416c10db free (import)
 *   0x1416c1120 sub_1416c0860
 *   0x1416c1143 atoi (import)
 *   0x1416c1155 sub_1416c0c50
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c240 (slot 1, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 1 of 0x14205c240 vtable_14205c240 [code]
 *   slot 1 of 0x14205c268 vtable_14205c268 [code]
 * interface:
 *   signature: i8@rax class_14205c240__vf1(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c240; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x818_64, f0x840_64, f0x860_64 */

struct s_1416c0f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0f30_32) == 16, "");

// 0x1416c0f30 class_14205c240__vf1 (576 bytes)
// likely: the result (heuristic)
int8_t class_14205c240__vf1(struct class_14205c240 *this, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v12, *v14, *v15, *v16, *v18;
    uint64_t v3, v4, v7, v11;
    uint32_t v5, v9, v17;
    int32_t v6, v10;
    uint8_t v8;
    struct s_1416c0f30_32 *v13;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    if (a3 == 241) {
        this->f0x10_8 = 0;
        return 1;
    }
    if (a3 == 242) {
        this->f0x840_64 = (int32_t)atoi(a5, a2, a3 - 242) /* likely */;
        sub_1416c0c50(this);
        return 1;
    }
    if (a3 != 243) {
        if (a3 == 246) {
            this->f0x860_64 = (int32_t)atoi(a5, a2, a3 - 243) /* likely */;
            return 1;
        }
        return 0;
    }
    v1 = (void *)this + 2064;
    local_38 = (uint64_t)v1;
    sub_1413bdf60(v1, __noarg, 0);
    v2 = (void *)this + 2088;
    sub_1416b90e0(v2, __noarg, 0);
    v3 = a5;
    if (*(uint8_t *)v3 == 0) {
        sub_1416c0860((void *)this + 2088, this->f0x818_64);
        return 1;
    }
    local_48 = 1 - v3;
    v4 = local_48;
    local_40 = -v3;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v3 = v3 + 1;
        v8 = *(uint8_t *)v3;
        v9 = v5 + 1;
        if (v8 != 44 && v8 != 58 && v8 != 0) {
            v5 = v9;
            continue;
        }
        v10 = v9 - v6;
        v11 = v10 + 1;
        v12 = (void *)malloc(v11) /* likely */;
        strncpy_s(v12, v11, v6 + a5, (int64_t)v10) /* likely */;
        *(uint8_t *)(v12 + (local_40 - v7 + v3)) = 0;
        sub_141374040(&local_48, v12);
        v13 = (struct s_1416c0f30_32 *)local_38;
        sub_1413bdf60(v13, __noarg, v13->f0x8_64 + 1);
        v14 = (void *)(v13->f0x0_64 + ((v13->f0x8_64 - 1) << 3));
        if (v14 != NULL) {
            sub_141373e20(v14, &local_48);
        }
        v15 = (void *)(local_48 & 0xfffffffffffffffc);
        v16 = v15 + 8;
        v17 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v15) /* likely */;
        }
        free(v12) /* likely */;
        if (*(uint8_t *)v3 == 0) {
            this = (struct class_14205c240 *)shadow_0;
            break;
        }
        v6 = v5 + 2;
        v7 = v4 + v3;
        v5 = v9;
    }
    sub_1416c0860((void *)this + 2088, this->f0x818_64);
    return 1;
}
