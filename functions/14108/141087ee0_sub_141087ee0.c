/* sub_141087ee0 @ 0x141087ee0
 * 411 bytes, 29 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141087f12 sub_140f92930
 *   0x141087f7f void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21b90 g_141f21b90 read|addr|indexed 4
 *   0x142518e60 g_142518e60 read|addr|indexed 8
 *   0x142518e68 g_142518e68 read|write|addr|indexed 4
 *   0x142518e70 g_142518e70 addr
 *   0x142518eb0 g_142518eb0 read|addr|indexed 4
 *   0x142518eb8 g_142518eb8 read|addr|indexed 4
 * interface:
 *   signature: void sub_141087ee0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141087ee0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087ee0_32) == 12, "");

struct s_141087ee0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087ee0_33) == 16, "");

struct s_141087ee0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087ee0_34) == 8, "");

struct s_141087ee0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087ee0_35) == 8, "");

// 0x141087ee0 sub_141087ee0 (411 bytes)
// likely: that there is no result (heuristic)
void sub_141087ee0(int32_t a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v14, v15, v17, v18, v22, v23, v24, v28;
    uint32_t v5, v6, v7, v12, v16, v31;
    struct s_141087ee0_32 *v11;
    void *v13, *v25, *v26;
    struct s_141087ee0_33 *v19;
    int32_t v20, v21, v29;
    struct s_141087ee0_34 *v27;
    struct s_141087ee0_35 *v30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1;
    v2 = v1 * 104;
    v3 = v2 + (uint64_t)g_142518e60;
    sub_140f92930(&shadow_1, (void *)&g_142518e70 + v2);
    v4 = v2 + (uint64_t)g_142518e68;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        v6 = v5;
    } else {
        v7 = v5;
        v8 = 0;
        v9 = 0;
        for (;;) {
            if (v7 <= *(uint32_u *)(g_142518eb0 + v2)) {
                v6 = v7;
                break;
            }
            v10 = v8 << 3;
            v11 = *(ptr_u *)(v10 + *(uint64_u *)v3);
            if (v11->f0x8_32 == 0) {
                v12 = v11->f0x4_32 != v11->f0x0_32 ? (uint32_t)v9 : (uint32_t)(v9 + 1);
                if (v12 > *(uint32_u *)(g_142518eb8 + v2)) {
                    if ((uint32_t)v8 >= *(uint32_u *)v4) {
                        v9 = v12;
                        goto continue_b10;
                    }
                    AK__MemoryMgr__Free(*(uint32_u *)(g_141f21b90 + (v1 << 2))) /* likely */;
                    v13 = *(ptr_u *)v3;
                    v14 = (uint64_t)v13 + v10;
                    v15 = (uint64_t)v13 + (((uint64_t)*(uint32_u *)v4 - 1) << 3);
                    if (v14 < v15) {
                        *(uint64_u *)v14 = *(uint64_u *)v15;
                    }
                    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
                    v9 = v12;
                    goto continue_b10;
                }
                v9 = v12;
            }
            v8 = (uint32_t)v8 + 1;
        continue_b10:
            v16 = *(uint32_u *)v4;
            if ((uint32_t)v8 >= v16) {
                v6 = v16;
                break;
            }
            v7 = v16;
        }
    }
    if (v6 != 0) {
        v17 = 0;
        v18 = v6;
        do {
            v19 = *(ptr_u *)(v17 + *(uint64_u *)v3);
            if (v19->f0x8_32 != 0) goto continue_141088001;
            v20 = v19->f0xc_32;
            if (v20 < 1) {
                v19->f0x4_32 = v19->f0x0_32;
            } else {
                v19->f0xc_32 = v20 - 1;
            }
        continue_141088001:
            v17 = v17 + 8;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    v21 = v6 - 1;
    if (v21 < 0) {
        v22 = (uint32_t)v21;
        v23 = 0;
    } else {
        v24 = (uint32_t)v21;
        v23 = 0;
        do {
            v25 = *(ptr_u *)v3;
            v26 = v25 + (v24 << 3);
            v27 = *(ptr_u *)v26;
            if (v27->f0x4_32 != v27->f0x0_32) {
                v28 = v23 << 3;
                *(uint64_u *)v26 = *(uint64_u *)(v25 + v28);
                *(ptr_u *)(v28 + *(uint64_u *)v3) = v27;
                v24 = (uint32_t)v24 + 1;
                v23 = (uint32_t)v23 + 1;
            }
            v29 = (uint32_t)v24 - 1;
            v24 = (uint32_t)v29;
        } while (v29 >= (int32_t)v23);
        v22 = (uint32_t)v29;
    }
    v30 = (struct s_141087ee0_35 *)shadow_1;
    v31 = v30->f0x0_32;
    v30->f0x0_32 = v31 + 1;
    if (v31 == -1) {
        v30->f0x4_32 = 0;
    }
    LeaveCriticalSection((void *)v30 + 8, v22, v23) /* likely */; return;
}
