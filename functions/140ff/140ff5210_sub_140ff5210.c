/* sub_140ff5210 @ 0x140ff5210
 * 407 bytes, 28 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff521b EnterCriticalSection (import)
 *   0x140ff5260 sub_141028090
 *   0x140ff52d9 sub_14102d6b0
 *   0x140ff52e8 (indirect)
 *   0x140ff52f8 (indirect)
 *   0x140ff5300 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff5361 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518908 g_142518908 read|write 4
 *   0x142518910 g_142518910 read|write 8
 *   0x142518918 g_142518918 read|write 8
 *   0x142518930 g_142518930 read|write 8
 *   0x142518938 g_142518938 read|write 8
 *   0x142518940 g_142518940 read|write 8
 *   0x142518948 g_142518948 read 8
 *   0x142518950 g_142518950 read 4
 *   0x142518954 g_142518954 read|write 4
 *   0x142518958 g_142518958 arg
 * interface:
 *   signature: void sub_140ff5210()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff5210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140ff5210_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5210_32) == 28, "");

struct s_140ff5210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5210_33) == 32, "");

struct s_140ff5210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140ff5210_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5210_34) == 560, "");

// 0x140ff5210 sub_140ff5210 (407 bytes)
// likely: that there is no result (heuristic)
void sub_140ff5210(void)
{
    struct s_140ff5210_32 *v1;
    struct s_140ff5210_34 *v2, *v4, *v5, *v6;
    struct s_140ff5210_33 *v3, *v8;
    uint64_t v7, v11;
    uint32_t v9, v12;
    void *v10;

    EnterCriticalSection(&g_142518958) /* likely */;
    if (*(uint32_u *)&g_142518954 == 0) {
        LeaveCriticalSection(&g_142518958) /* likely */; return;
    }
    v1 = *(ptr_u *)&g_142518930;
    do {
        sub_141028090(v1->f0x8_64, v1->f0x10_32, v1->f0x14_32, v1->f0x18_32) /* likely */;
        if (v1->f0x10_32 == 4) {
            v2 = *(ptr_u *)&g_142518918;
            v3 = (struct s_140ff5210_33 *)v1->f0x8_64;
            if (v2 == NULL) {
                v4 = v2;
                v5 = NULL;
            } else {
                v4 = v2;
                v5 = NULL;
                while ((void *)v4 != v3) {
                    v6 = (struct s_140ff5210_34 *)v4->f0x228_64;
                    if (v6 == NULL) goto L_140ff52d2;
                    v5 = v4;
                    v4 = v6;
                }
            }
            if (v4 != NULL) {
                v7 = v4->f0x228_64;
                if (v4 != v2) {
                    v5->f0x228_64 = v7;
                } else {
                    *(uint64_u *)&g_142518918 = v7;
                }
                if ((uint64_t)v4 == *(uint64_u *)&g_142518910) {
                    *(ptr_u *)&g_142518910 = v5;
                }
                *(uint32_u *)&g_142518908 = *(uint32_u *)&g_142518908 - 1;
            }
        L_140ff52d2:
            v8 = (struct s_140ff5210_33 *)v1->f0x8_64;
            sub_14102d6b0(v8);
            VCALL(&v8->f0x18_64, 11)((void *)v8 + 24, 0) /* likely */;
            if (v8 != NULL) {
                VCALL(v8, 1)(v8, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
            }
        }
        v1 = *(ptr_u *)&g_142518930;
        if (v1 == NULL) {
            v9 = *(uint32_u *)&g_142518954;
        } else {
            v10 = *(ptr_u *)&g_142518938;
            *(uint64_u *)&g_142518930 = v1->f0x0_64;
            if (v1 == v10) {
                *(uint64_u *)&g_142518938 = 0;
            }
            v11 = *(uint64_u *)&g_142518948;
            if ((uint64_t)v1 < v11 || (uint64_t)v1 >= ((uint64_t)*(uint32_u *)&g_142518950 << 5) + v11) {
                AK__MemoryMgr__Free(0) /* likely */;
            } else {
                v1->f0x0_64 = *(uint64_u *)&g_142518940;
                *(ptr_u *)&g_142518940 = v1;
            }
            v1 = *(ptr_u *)&g_142518930;
            v12 = *(uint32_u *)&g_142518954 - 1;
            *(uint32_u *)&g_142518954 = v12;
            v9 = v12;
        }
    } while (v9 != 0);
    LeaveCriticalSection(&g_142518958) /* likely */; return;
}
