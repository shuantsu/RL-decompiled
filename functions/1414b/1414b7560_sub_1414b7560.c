/* sub_1414b7560 @ 0x1414b7560
 * registered (likely) as "clone" in the table at 0x142017d40 (15 entries)
 * 480 bytes, 18 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b758e (indirect)
 *   0x1414b75e3 (indirect)
 *   0x1414b75f2 class_14201a758::class_14201a758 (9)
 *   0x1414b7630 sub_1414fd310
 *   0x1414b7653 sub_141522640
 *   0x1414b766b sub_141522640
 *   0x1414b7683 sub_141522640
 *   0x1414b769e sub_141522640
 *   0x1414b76aa sub_141522040
 *   0x1414b76cf sub_1414e77a0
 *   0x1414b7700 sub_14151f780
 *   0x1414b7718 __security_check_cookie
 *   0x1414b7739 sub_14150d4a0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x14201904c "width"
 *   0x142019074 "height"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1414b7560(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b7560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b7560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7560_0) == 56, "");

struct s_1414b7560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414b7560_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7560_32) == 240, "");

struct s_1414b7560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7560_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414b7560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7560_34) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b7560 sub_1414b7560 (480 bytes)
// likely: that there is no result (heuristic)
void sub_1414b7560(struct s_1414b7560_0 *a1)
{
    void *v1, *v2, *v3, *v8, *v9;
    struct class_14201a758 *v4;
    struct s_1414b7560_34 *v5;
    uint64_t v6, v7, v10, v11;
    uint32_t v12;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_c8;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 17) {
            v2 = (void *)a1->f0x10_64;
            v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
            v4 = (struct class_14201a758 *)VCALL(v3, 10)(v3, 104, 0) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_1414b7560_34 *)class_14201a758__ctor_9(v4, a1->f0x30_64);
            }
            v6 = (uint64_t)local_a8;
            v7 = 4;
            do {
                *(uint8_t *)v6 = 0;
                v6 = v6 + 32;
                v7 = v7 - 1;
            } while (v7 != 0);
            sub_1414fd310(v2 == NULL ? 0 : (uint64_t)v2 - 32, a1->f0x30_64 + 232, local_a8) /* likely */;
            v8 = (void *)(a1->f0x30_64 + 232);
            v9 = (void *)v5 + 32;
            sub_141522640(v9, v8, &g_142018a2c, local_a8) /* likely */;
            sub_141522640(v9, v8, &g_142018a48, local_88) /* likely */;
            sub_141522640(v9, v8, "width", local_68) /* likely */;
            sub_141522640(v9, v8, "height", local_48) /* likely */;
            sub_141522040(a1->f0x8_64, v5);
            v10 = (uint64_t)&local_28;
            v11 = 4;
            do {
                v10 = v10 - 32;
                if (*(uint8_t *)v10 >= 5) {
                    sub_1414e77a0(v10);
                }
                v11 = v11 - 1;
            } while (v11 != 0);
            if (v5 != NULL) {
                v12 = v5->f0x18_32;
                if ((v12 & 0x3ffffff) != 0) {
                    v5->f0x18_32 = v12 - 1;
                    sub_14151f780(v5);
                }
            }
            __security_check_cookie(local_28 ^ (uint64_t)local_c8) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_28 ^ (uint64_t)local_c8) /* likely */;
    return;
}
