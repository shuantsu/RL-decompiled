/* sub_140fe2030 @ 0x140fe2030
 * 257 bytes, 24 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe2072 EnterCriticalSection (import)
 *   0x140fe2107 LeaveCriticalSection (import)
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe2030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe2030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2030_0) == 12, "");

struct s_140fe2030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140fe2030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2030_32) == 112, "");

// 0x140fe2030 sub_140fe2030 (257 bytes)
// likely: the result (heuristic)
int32_t sub_140fe2030(struct s_140fe2030_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v10, v11, v12;
    void *v3, *v7;
    struct s_140fe2030_32 *v5;
    uint64_t v6, v8, v9;

    v1 = *(uint32_u *)a3;
    if (v1 != 0) {
        if (a4 == NULL) {
            return 31;
        }
        v2 = v1;
    } else {
        v2 = 0xffffffff;
        a4 = NULL;
    }
    v3 = (void *)a1 + 24;
    *(uint32_u *)a3 = 0;
    EnterCriticalSection(v3) /* likely */;
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        v5 = (struct s_140fe2030_32 *)__clobbered_rdx;
        v6 = v4;
        LeaveCriticalSection(v3, v5, v6) /* likely */;
        return 1;
    }
    v7 = (void *)a1->f0x0_64;
    v5 = *(ptr_u *)v7;
    if (v5 != NULL) {
        v8 = 0;
        v6 = v4;
    } else {
        v9 = 0;
        for (;;) {
            v10 = v9 + 1;
            if (v10 >= v4) break;
            v5 = *(ptr_u *)(v7 + ((uint64_t)v10 << 3));
            if (v5 != NULL) {
                v8 = v10;
                v6 = v4;
                goto L_b10;
            }
            v9 = v10;
        }
        if (v5 == NULL) {
            v6 = v4;
            LeaveCriticalSection(v3, v5, v6) /* likely */;
            return 1;
        }
        v8 = v10;
        v6 = v4;
    }
    for (;;) {
    L_b10:
        if (v5->f0x28_64 == a2) {
            if (a4 != NULL) {
                *(uint32_u *)(a4 + ((uint64_t)*(uint32_u *)a3 << 2)) = v5->f0x4c_32;
            }
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
            v2 = v2 - 1;
        }
        if (v2 == 0) break;
        v5 = (struct s_140fe2030_32 *)v5->f0x68_64;
        if (v5 == NULL) {
            v11 = a1->f0x8_32;
            for (;;) {
                v12 = v8 + 1;
                if (v12 >= v11) {
                    v8 = v12;
                    v6 = v11;
                    break;
                }
                v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v12 << 3));
                if (v5 != NULL) {
                    v8 = v12;
                    v6 = v11;
                    goto L_b10;
                }
                v8 = v12;
            }
        }
        if (v5 == NULL) break;
    }
    LeaveCriticalSection(v3, v5, v6) /* likely */;
    return 1;
}
