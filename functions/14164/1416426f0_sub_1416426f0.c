/* sub_1416426f0 @ 0x1416426f0
 * 640 bytes, 32 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141642714 class_1420083a0::vf1
 *   0x141642724 EnterCriticalSection (import)
 *   0x141642738 LeaveCriticalSection (import)
 *   0x14164274a sub_14135d510
 *   0x141642758 sub_14135f700
 *   0x14164276a sub_14135f700
 *   0x14164277c sub_14135f700
 *   0x14164279c sub_141374610
 *   0x1416427c1 (indirect)
 *   0x141642817 sub_14135f700
 *   0x14164283b sub_1416510a0
 *   0x14164284a (indirect)
 *   0x141642870 (indirect)
 *   0x1416428b8 sub_14135f700
 *   0x1416428e1 (indirect)
 *   0x141642908 class_1420083a0::class_1420083a0
 *   0x141642919 sub_14135f700
 *   0x141642932 (indirect)
 *   0x141642947 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142054f30 "Scaleform AS3 Socket"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142054e78 g_142054e78 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1416426f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416426f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416426f0_32 * */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct class_4437 * */
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64; /* struct class_4437 * */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[132];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416426f0_0) == 265, "");

struct s_1416426f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416426f0_32) == 8, "");

struct class_142054e78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x1416426f0 sub_1416426f0 (640 bytes)
// likely: the result (heuristic)
int8_t sub_1416426f0(struct s_1416426f0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1416426f0_32 *v1, *v3, *v4, *v14, *v15, *v16, *v17;
    void *v2, *v7, *v10, *v13;
    struct class_142054e78 *v5, *v8, *v9;
    struct class_142054e78 *v6, *v11, *v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1416426f0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)class_1420083a0__vf1((struct class_1420083a0 *)v1) == 0) {
            v2 = (void *)a1 + 224;
            EnterCriticalSection(v2) /* likely */;
            a1->f0x108_8 = 1;
            LeaveCriticalSection(v2) /* likely */;
            v3 = (struct s_1416426f0_32 *)a1->f0x18_64;
            if (v3 != NULL) {
                sub_14135d510(v3, 0xffffffff);
                v4 = (struct s_1416426f0_32 *)a1->f0x18_64;
                if (v4 != NULL) {
                    sub_14135f700(v4);
                }
                a1->f0x18_64 = 0;
            }
            v5 = (struct class_142054e78 *)a1->f0x48_64;
            if (v5 != NULL) {
                sub_14135f700(v5);
            }
            a1->f0x48_64 = 0;
            v6 = (struct class_142054e78 *)a1->f0x78_64;
            if (v6 != NULL) {
                sub_14135f700(v6);
            }
            a1->f0x78_64 = 0;
        }
    }
    a1->f0x108_8 = 0;
    a1->f0x80_32 = a3;
    sub_141374610((void *)a1 + 136, a2);
    v7 = *(ptr_u *)&g_14251f348;
    shadow_2 = 2;
    v8 = (struct class_142054e78 *)VCALL(v7, 14)(v7, a1, 48, &shadow_2) /* likely */;
    if (v8 != NULL) {
        v8->f0x8_64 = 0;
        v8->f0x10_64 = 0;
        v8->f0x18_64 = 0;
        v8->f0x20_64 = 0;
        v8->f0x28_64 = 0;
        v8->vt = (void *)&g_141dfa7f0;
        v8->f0x8_32 = 1;
        v8->vt = (void *)&g_142054e78;
        v8->f0x10_64 = 0;
        v8->f0x18_64 = 0;
        v8->f0x20_64 = 0;
    }
    v9 = (struct class_142054e78 *)a1->f0x48_64;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    a1->f0x48_64 = (uint64_t)v8;
    if (v8->f0x18_64 != 0 && (v8->f0x20_64 & 0xfffffffffffffffe) != 0) {
        sub_1416510a0((void *)v8 + 16, (void *)v8 + 16, 0);
    }
    v8->f0x18_64 = 0;
    v8->vt->vf16(v8) /* likely */;
    v10 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    v11 = (struct class_142054e78 *)VCALL(v10, 14)(v10, a1, 48, &shadow_0) /* likely */;
    if (v11 != NULL) {
        v11->f0x8_64 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_64 = 0;
        v11->f0x20_64 = 0;
        v11->f0x28_64 = 0;
        v11->vt = (void *)&g_141dfa7f0;
        v11->f0x8_32 = 1;
        v11->vt = (void *)&g_142054e78;
        v11->f0x10_64 = 0;
        v11->f0x18_64 = 0;
        v11->f0x20_64 = 0;
    }
    v12 = (struct class_142054e78 *)a1->f0x78_64;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    a1->f0x78_64 = (uint64_t)v11;
    v13 = *(ptr_u *)&g_14251f348;
    shadow_3 = 2;
    v14 = (struct s_1416426f0_32 *)VCALL(v13, 14)(v13, a1, 96, &shadow_3) /* likely */;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_1416426f0_32 *)class_1420083a0__ctor((struct class_1420083a0 *)v14, sub_141658cb0, a1, 0x20000, 0xffffffff, 0);
    }
    v16 = (struct s_1416426f0_32 *)a1->f0x18_64;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    a1->f0x18_64 = (uint64_t)v15;
    if (v15 != NULL) {
        if ((uint8_t)VCALL(v15, 5)(v15, 1) /* likely */ != 0) {
            v17 = (struct s_1416426f0_32 *)a1->f0x18_64;
            VCALL(v17, 7)(v17, "Scaleform AS3 Socket") /* likely */;
            return 1;
        }
    }
    return 0;
}
