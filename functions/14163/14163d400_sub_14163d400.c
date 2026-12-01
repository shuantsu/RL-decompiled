/* sub_14163d400 @ 0x14163d400
 * 332 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163d424 sub_1413b7410
 *   0x14163d46f (indirect)
 *   0x14163d48e class_142027bc0::class_142027bc0 (2)
 *   0x14163d50b sub_141610970
 *   0x14163d52e sub_141543270
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * globals:
 *   0x142026088 g_142026088 arg
 * interface:
 *   signature: i64@rax sub_14163d400(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rdi, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163d400_32 * */
    uint8_t _pad_0x30[144];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d400_0) == 200, "");

struct s_14163d400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[112];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[463];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d400_32) == 648, "");

struct class_142027bc0; /* likely: a class, its layout is in types.h */

struct s_14163d400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d400_33) == 36, "");

// 0x14163d400 sub_14163d400 (332 bytes)
// likely: the result (heuristic)
void *sub_14163d400(struct s_14163d400_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rdi; // = rdi at entry
    int64_t v1;
    uint64_t v2, v3, v8, v9;
    struct s_14163d400_32 *v4;
    void *v5;
    struct class_142027bc0 *v6;
    struct class_142027bc0 *v7;
    struct s_14163d400_33 *v10;
    uint32_t v11;
    uint8_t local_58[48];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = sub_1413b7410((void *)a1 + 192, &shadow_2);
    if (v1 < 0) {
        v2 = 0;
    } else {
        v2 = ((v1 + 1) << 5) + a1->f0xc0_64;
    }
    v3 = v2 == 0 ? 0 : v2 + 8;
    if (v3 != 0) {
        return *(ptr_u *)v3;
    }
    shadow_1 = rdi;
    v4 = (struct s_14163d400_32 *)a1->f0x28_64;
    v5 = (void *)v4->f0x38_64;
    v6 = (struct class_142027bc0 *)VCALL(v5, 10)(v5, 264, 0) /* likely */;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct class_142027bc0 *)class_142027bc0__ctor_2(v6, a1, &g_142026088, shadow_2, a2);
    }
    if (v4->f0xb0_8 == 0) {
        shadow_0 = (uint64_t)v7;
        local_28 = (uint64_t)&shadow_2;
        local_20 = (uint64_t)&shadow_0;
        v8 = 4;
        v9 = 5381;
        do {
            v9 = v9 * 0x1003f + *(uint8_t *)(local_58 + v8 + 111);
            v8 = v8 - 1;
        } while (v8 != 0);
        sub_141610970((void *)a1 + 192, (void *)a1 + 192, &local_28, v9);
        v10 = (struct s_14163d400_33 *)shadow_0;
        if (v10 != NULL && ((uint8_t)(uint64_t)v10 & 1) == 0) {
            v11 = v10->f0x20_32;
            if ((v11 & 0x3fffff) != 0) {
                v10->f0x20_32 = v11 - 1;
                sub_141543270(v10);
            }
        }
    } else {
        v7 = (struct class_142027bc0 *)v4->f0x280_64;
    }
    return (void *)v7;
}
