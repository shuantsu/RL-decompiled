/* sub_141387390 @ 0x141387390
 * 354 bytes, 22 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138740c sub_141384160
 *   0x141387421 sub_14135f720
 *   0x141387484 sub_14138c840
 *   0x141387494 (indirect)
 *   0x1413874e0 sub_14135f720
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141387390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141387390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387390_1) == 61, "");

struct s_141387390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17188];
    uint8_t f0x4324_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387390_0) == 17189, "");

struct s_141387390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387390_32) == 12, "");

// 0x141387390 sub_141387390 (354 bytes)
// likely: that there is no result (heuristic)
void sub_141387390(struct s_141387390_0 *a1, struct s_141387390_1 *a2)
{
    uint64_t v1, v2;
    int32_t v3;
    void *v4, *v10, *v11;
    struct s_141387390_32 *v5;
    bool v6;
    uint32_t v7, v8, v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (uint64_t)*(uint8_t *)((void *)a1 + a2->f0x38_8 + 0x4314) * 96;
    if (a2->f0x3c_8 == 0) {
        return;
    }
    v2 = v1 + (uint64_t)a1;
    if ((*(uint8_t *)(v2 + 0x3d61) & 1) == 0) {
        return;
    }
    v3 = a2->f0x10_32;
    if (v3 < 0 || v3 >= *(int32_u *)(v2 + 0x3d20)) {
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(v2 + 0x3d18) + ((int64_t)v3 << 3));
    sub_141384160((void *)a1 + 0x3d38 + v1, &shadow_0);
    v5 = (struct s_141387390_32 *)shadow_0;
    v6 = v5 == NULL;
    if (!v6) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
        sub_14135f720(v5);
    }
    if (v5 != v4) {
        *(uint32_u *)(v2 + 0x3d48) = a2->f0x30_32;
        v7 = a2->f0x2c_32;
        v8 = a2->f0x28_32;
        v9 = a2->f0x20_32;
        *(uint32_u *)(v2 + 0x3d54) = a2->f0x24_32;
        *(uint32_u *)(v2 + 0x3d58) = v8;
        *(uint32_u *)(v2 + 0x3d5c) = v7;
        *(uint32_u *)(v2 + 0x3d50) = v9;
        sub_14138c840(a1, v4, 0, a2->f0x38_8, 2, a2);
    }
    if (v4 != NULL) {
        if ((uint32_t)VCALL(v4, 82)(v4) /* likely */ == 4) {
            v10 = (void *)(v2 + 0x3d60);
            if (*(uint8_t *)v10 != 0) {
                a1->f0x4324_8 = 1;
            }
            *(uint8_t *)v10 = 0;
            goto L_b16;
        }
    }
    v11 = (void *)(v2 + 0x3d60);
    if (*(uint8_t *)v11 == 0) {
        a1->f0x4324_8 = 1;
    }
    *(uint8_t *)v11 = 1;
L_b16:
    if (!v6) {
        sub_14135f720(v5);
    }
    return;
}
