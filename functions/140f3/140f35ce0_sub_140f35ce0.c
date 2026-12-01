/* sub_140f35ce0 @ 0x140f35ce0
 * 427 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f35d07 sub_140334f40
 *   0x140f35d40 sub_14033f150
 *   0x140f35d4a sub_14038f5c0
 *   0x140f35da2 sub_1402d7bd0
 *   0x140f35dca sub_140324c10
 *   0x140f35e12 sub_140f45300
 *   0x140f35e19 (indirect)
 *   0x140f35e3f (indirect)
 *   0x140f35e64 sub_1403a9c70
 *   0x140f35e77 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef0350 g_141ef0350 stored
 *   0x142516448 g_142516448 read 8
 * interface:
 *   signature: void sub_140f35ce0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f35ce0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f35ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[72];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ce0_0) == 332, "");

struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

struct class_141ef0350; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x20_32, f0x28_64, f0x30_64, f0x38_64 */

// 0x140f35ce0 sub_140f35ce0 (427 bytes)
// likely: that there is no result (heuristic)
void sub_140f35ce0(struct s_140f35ce0_0 *a1, struct s_140334f40_2 *a2, uint32_t a3)
{
    int32_t v1, v4, v5, v6;
    uint64_t v2, v7, v8, v9, v12, v13;
    struct class_141ef0350 *v3;
    void *v10, *v11;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_140334f40((void *)a1 + 232, shadow_0, a2);
    v1 = *(uint32_u *)shadow_0;
    if (v1 == -1) {
        return;
    }
    v2 = ((int64_t)v1 << 5) + a1->f0xe8_64;
    if ((v2 == 0 ? 0 : v2 + 16) == 0) {
        return;
    }
    sub_14033f150((void *)a1 + 232, a2);
    v3 = (struct class_141ef0350 *)sub_14038f5c0(64) /* likely */;
    *(ptr_u *)shadow_0 = v3;
    if (v3 != NULL) {
        v3->vt = (void *)&g_141ef0350;
        v3->f0x8_64 = (uint64_t)&a1->f0xe8_64;
        v3->f0x10_32 = a3;
        v3->f0x20_32 = 0;
        v3->f0x38_64 = 0;
        v3->f0x28_64 = 0;
        v3->f0x30_64 = 0;
    }
    v4 = a1->f0x140_32;
    v5 = a1->f0x144_32;
    v6 = v4 + 1;
    a1->f0x140_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        a1->f0x144_32 = v7;
        v8 = a1->f0x138_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x138_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x138_64 + ((int64_t)v4 << 3)) = v3;
    v9 = (uint64_t)v3->vt->vf5;
    if (v9 != (uint64_t)class_141ef0350__vf5) {
        ((fn_t)v9)(v3) /* likely */;
    } else {
        sub_140f45300(v3, 0, 2, 0, 1, 1);
    }
    v10 = (void *)a1->f0x0_64;
    a1->f0x148_32 = a1->f0x148_32 & 0xfffffffe;
    *(uint64_u *)shadow_0 = 0;
    VTCALL(v10, 69)(a1, 0, (void *)a1 + 464, 0, 0) /* likely */;
    v11 = (void *)a1->f0x0_64;
    v12 = *(uint64_u *)&g_142516448;
    *(uint32_u *)shadow_0 = 1;
    v13 = *(uint64_u *)(v11 + 536);
    ((fn_t)v13)(a1, sub_1403a9c70(a1, v12, 0), shadow_0, 0) /* likely */;
    return;
}
