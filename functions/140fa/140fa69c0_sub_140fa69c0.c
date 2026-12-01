/* sub_140fa69c0 @ 0x140fa69c0
 * 555 bytes, 42 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa6ab6 (indirect)
 *   0x140fa6b20 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6b5b (indirect)
 *   0x140fa6b8c sub_140fa5f30
 *   0x140fa6bbe (indirect)
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bb0 g_142517bb0 read 8
 * interface:
 *   signature: void sub_140fa69c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa69c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140fa69c0_33 * */
    uint64_t f0x18_64; /* struct s_140fa69c0_33 * */
    uint64_t f0x20_64; /* struct s_140fa69c0_33 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa69c0_0) == 58, "");

struct s_140fa69c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fa69c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa69c0_32) == 24, "");

struct s_140fa69c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa69c0_33 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa69c0_33) == 20, "");

struct s_140fa69c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fa69c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa69c0_34) == 16, "");

// 0x140fa69c0 sub_140fa69c0 (555 bytes)
// likely: that there is no result (heuristic)
void sub_140fa69c0(struct s_140fa69c0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    void *v1, *v7, *v8;
    uint64_t v2, v3, v9, v13, v14, v17;
    struct s_140fa69c0_32 *v4;
    uint32_t v5, v15, v16;
    struct s_140fa69c0_33 *v6, *v10, *v11, *v12;
    struct s_140fa69c0_34 *v18;
    uint32_t local_68;
    uint8_t local_64[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 16;
            if ((uint64_t)v1 == v2) break;
        }
    }
    v3 = (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (a5 == 0) {
        v5 = v4->f0x4_32;
        if (v5 != a3) {
            a1->f0x38_8 = 1;
            v6 = (void *)a1 + 16;
            for (;;) {
                v6 = (struct s_140fa69c0_33 *)v6->f0x0_64;
                if (v6 == NULL) break;
                if (v6->f0x10_32 != a2) continue;
                v7 = (void *)v6->f0x8_64;
                if (v7 != NULL) {
                    v8 = *(ptr_u *)v7;
                    *(uint32_u *)local_64 = a2;
                    *(uint8_t *)&local_64[4] = 3;
                    v9 = *(uint64_u *)local_64;
                    *(uint32_u *)shadow_0 = a3;
                    local_68 = v5;
                    local_58 = 0;
                    local_50 = 0;
                    local_48 = 0;
                    local_40 = 255;
                    local_38 = 255;
                    local_30 = 0;
                    VTCALL(v8, 1)(v7, v9, &local_58, &local_68, shadow_0) /* likely */;
                }
            }
            if (a1->f0x39_8 != 0) {
                v10 = (struct s_140fa69c0_33 *)a1->f0x10_64;
                v11 = NULL;
                while (v10 != NULL) {
                    v12 = v10;
                    v10 = (struct s_140fa69c0_33 *)v12->f0x0_64;
                    if (v12->f0x8_64 != 0) {
                        v11 = v12;
                    } else {
                        if ((uint64_t)v12 != a1->f0x10_64) {
                            v11->f0x0_64 = (uint64_t)v10;
                        } else {
                            a1->f0x10_64 = (uint64_t)v10;
                        }
                        if ((uint64_t)v12 == a1->f0x18_64) {
                            a1->f0x18_64 = (uint64_t)v11;
                        }
                        v13 = a1->f0x28_64;
                        if ((uint64_t)v12 < v13 || (uint64_t)v12 >= v13 + (uint64_t)a1->f0x30_32 * 24) {
                            AK__MemoryMgr__Free(0) /* likely */;
                            a1->f0x34_32 = a1->f0x34_32 - 1;
                        } else {
                            v12->f0x0_64 = a1->f0x20_64;
                            a1->f0x34_32 = a1->f0x34_32 - 1;
                            a1->f0x20_64 = (uint64_t)v12;
                        }
                    }
                }
                a1->f0x39_8 = 0;
            }
            a1->f0x38_8 = 0;
        }
        v14 = *(uint64_u *)&g_142517bb0;
        if (v14 != 0 && a4 == 0) {
            if ((uint8_t)((fn_t)v14)(a2, a3) /* likely */ != 0) {
                return;
            }
        }
    }
    v15 = v4->f0x4_32;
    *(uint32_u *)shadow_0 = v15;
    *(uint32_u *)&shadow_0[4] = a3;
    if (a4 != 0) {
        v16 = 0;
    } else {
        if (v15 == a3) {
            return;
        }
        v17 = sub_140fa5f30((void *)v4 + 24, *(uint64_u *)shadow_0);
        if (v17 == 0) {
            v16 = v4->f0x0_32;
        } else {
            v16 = *(uint32_u *)v17;
        }
    }
    v18 = (struct s_140fa69c0_34 *)v4->f0x10_64;
    while (v18 != NULL) {
        VCALL(v18, 1)(v18, a2, a3, v16) /* likely */;
        v18 = (struct s_140fa69c0_34 *)v18->f0x8_64;
    }
    v4->f0x4_32 = a3;
    return;
}
