/* sub_141380bd0 @ 0x141380bd0
 * 418 bytes, 17 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141380c07 sub_141374170
 *   0x141380c45 sub_141375120
 *   0x141380c5c sub_1413806e0
 *   0x141380ca5 sub_141374170
 *   0x141380cb2 sub_141373e20
 *   0x141380ce9 (indirect)
 *   0x141380d0c sub_141380230
 *   0x141380d33 (indirect)
 *   0x141380d58 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141380bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141380bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380bd0_0) == 32, "");

struct class_141e001e0; /* likely: a class, its layout is in types.h */

struct s_141380bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380bd0_32) == 16, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

// 0x141380bd0 sub_141380bd0 (418 bytes)
// likely: the result (heuristic)
int8_t sub_141380bd0(struct s_141380bd0_0 *a1, struct class_141e001e0 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v18, *v20;
    uint64_t v2, v3, v4, v6;
    int64_t v5;
    uint32_t v9, v15, v19;
    uint8_t v12;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x18_64 == 0 || a2 == NULL) {
        return 0;
    }
    sub_141374170(&shadow_0, a2);
    v1 = (void *)a1->f0x18_64;
    local_48 = (uint64_t)&shadow_0;
    if (*(uint64_u *)v1 == 0) {
        v2 = 0;
    } else {
        v3 = shadow_0 & 0xfffffffffffffffc;
        v4 = sub_141375120(v3 + 12, *(uint64_u *)v3 & 0x7fffffffffffffff, 5381);
        v5 = sub_1413806e0(v1, &local_48, *(uint64_u *)(*(uint64_u *)v1 + 8) & v4);
        if (v5 < 0) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)v1 + ((v5 * 5 + 4) << 3);
        }
    }
    if ((v2 == 0 ? 0 : v2 + 8) == 0) {
        sub_141373e20(&local_38, sub_141374170(&local_40, a3));
        v6 = local_40;
        local_30 = a5;
        v7 = (void *)(v6 & 0xfffffffffffffffc);
        local_2c = a4;
        v8 = v7 + 8;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v7) /* likely */;
        }
        v11 = (void *)a1->f0x18_64;
        local_28 = (uint64_t)&shadow_0;
        local_20 = (uint64_t)&local_38;
        sub_141380230(v11, v11, &local_28);
        v12 = 1;
        v13 = (void *)(local_38 & 0xfffffffffffffffc);
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 == 1) {
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v13) /* likely */;
        }
    } else {
        v12 = 0;
    }
    v17 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v18 = v17 + 8;
    v19 = *(uint32_u *)v18;
    *(uint32_u *)v18 = v19 - 1;
    if (v19 == 1) {
        v20 = *(ptr_u *)&g_14251f348;
        VCALL(v20, 12)(v20, v17) /* likely */;
    }
    return v12;
}
