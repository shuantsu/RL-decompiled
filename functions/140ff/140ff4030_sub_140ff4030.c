/* sub_140ff4030 @ 0x140ff4030
 * 733 bytes, 43 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff405c EnterCriticalSection (import)
 *   0x140ff4078 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff40e7 EnterCriticalSection (import)
 *   0x140ff4120 sub_141028090
 *   0x140ff4199 sub_14102d6b0
 *   0x140ff41a8 (indirect)
 *   0x140ff41b8 (indirect)
 *   0x140ff41c0 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff4221 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff4257 LeaveCriticalSection (import)
 *   0x140ff4270 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 20 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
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
 *   signature: i64@rax sub_140ff4030(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff4030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4030_32) == 20, "");

struct s_140ff4030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140ff4030_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4030_33) == 28, "");

struct s_140ff4030_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4030_34) == 32, "");

struct s_140ff4030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140ff4030_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4030_35) == 560, "");

// 0x140ff4030 sub_140ff4030 (733 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff4030(void *a1, uint32_t a2, uint32_t a3, float a4)
{
    void *v1, *v2, *v14, *v18;
    uint64_t v3, v11, v15, v17;
    struct s_140ff4030_32 *v4;
    struct s_140ff4030_33 *v5;
    struct s_140ff4030_35 *v6, *v8, *v9, *v10;
    struct s_140ff4030_34 *v7, *v12;
    uint32_t v13, v16;

    EnterCriticalSection(&g_142518958) /* likely */;
    v1 = *(ptr_u *)&g_142518940;
    if (v1 == NULL) {
        v1 = (void *)AK__MemoryMgr__Malloc(0, 32) /* likely */;
        if (v1 == NULL) goto L_b7;
        *(uint64_u *)v1 = *(uint64_u *)&g_142518940;
        *(ptr_u *)&g_142518940 = v1;
    }
    v2 = *(ptr_u *)&g_142518938;
    if (v2 != NULL) {
        *(ptr_u *)v2 = v1;
        v1 = *(ptr_u *)&g_142518940;
    } else {
        *(ptr_u *)&g_142518930 = v1;
    }
    *(ptr_u *)&g_142518938 = v1;
    *(uint64_u *)&g_142518940 = *(uint64_u *)v1;
    *(uint64_u *)v1 = 0;
    *(uint32_u *)&g_142518954 = *(uint32_u *)&g_142518954 + 1;
    v3 = *(uint64_u *)&g_142518938;
    if (v3 != -8) {
        v4 = (struct s_140ff4030_32 *)(v3 + 8);
    } else {
    L_b7:
        EnterCriticalSection(&g_142518958, __noarg, __noarg, v1) /* likely */;
        if (*(uint32_u *)&g_142518954 != 0) {
            v5 = *(ptr_u *)&g_142518930;
            do {
                sub_141028090(v5->f0x8_64, v5->f0x10_32, v5->f0x14_32, v5->f0x18_32) /* likely */;
                if (v5->f0x10_32 == 4) {
                    v6 = *(ptr_u *)&g_142518918;
                    v7 = (struct s_140ff4030_34 *)v5->f0x8_64;
                    if (v6 == NULL) {
                        v8 = v6;
                        v9 = NULL;
                    } else {
                        v8 = v6;
                        v9 = NULL;
                        while ((void *)v8 != v7) {
                            v10 = (struct s_140ff4030_35 *)v8->f0x228_64;
                            if (v10 == NULL) goto L_140ff4192;
                            v9 = v8;
                            v8 = v10;
                        }
                    }
                    if (v8 != NULL) {
                        v11 = v8->f0x228_64;
                        if (v8 != v6) {
                            v9->f0x228_64 = v11;
                        } else {
                            *(uint64_u *)&g_142518918 = v11;
                        }
                        if ((uint64_t)v8 == *(uint64_u *)&g_142518910) {
                            *(ptr_u *)&g_142518910 = v9;
                        }
                        *(uint32_u *)&g_142518908 = *(uint32_u *)&g_142518908 - 1;
                    }
                L_140ff4192:
                    v12 = (struct s_140ff4030_34 *)v5->f0x8_64;
                    sub_14102d6b0(v12);
                    VCALL(&v12->f0x18_64, 11)((void *)v12 + 24, 0) /* likely */;
                    if (v12 != NULL) {
                        VCALL(v12, 1)(v12, 0) /* likely */;
                        AK__MemoryMgr__Free(0) /* likely */;
                    }
                }
                v5 = *(ptr_u *)&g_142518930;
                if (v5 == NULL) {
                    v13 = *(uint32_u *)&g_142518954;
                } else {
                    v14 = *(ptr_u *)&g_142518938;
                    *(uint64_u *)&g_142518930 = v5->f0x0_64;
                    if (v5 == v14) {
                        *(uint64_u *)&g_142518938 = 0;
                    }
                    v15 = *(uint64_u *)&g_142518948;
                    if ((uint64_t)v5 < v15 || (uint64_t)v5 >= ((uint64_t)*(uint32_u *)&g_142518950 << 5) + v15) {
                        AK__MemoryMgr__Free(0) /* likely */;
                    } else {
                        v5->f0x0_64 = *(uint64_u *)&g_142518940;
                        *(ptr_u *)&g_142518940 = v5;
                    }
                    v5 = *(ptr_u *)&g_142518930;
                    v16 = *(uint32_u *)&g_142518954 - 1;
                    *(uint32_u *)&g_142518954 = v16;
                    v13 = v16;
                }
            } while (v13 != 0);
        }
        LeaveCriticalSection(&g_142518958) /* likely */;
        v17 = *(uint64_u *)&g_142518940;
        if (v17 == 0) {
            v17 = AK__MemoryMgr__Malloc(0, 32) /* likely */;
            if (v17 == 0) {
                v4 = NULL;
                goto L_b41;
            }
            *(uint64_u *)v17 = *(uint64_u *)&g_142518940;
            *(uint64_u *)&g_142518940 = v17;
        }
        v18 = *(ptr_u *)&g_142518938;
        if (v18 != NULL) {
            *(uint64_u *)v18 = v17;
            v17 = *(uint64_u *)&g_142518940;
        } else {
            *(uint64_u *)&g_142518930 = v17;
        }
        *(uint64_u *)&g_142518938 = v17;
        *(uint64_u *)&g_142518940 = *(uint64_u *)v17;
        *(uint64_u *)v17 = 0;
        *(uint32_u *)&g_142518954 = *(uint32_u *)&g_142518954 + 1;
        v4 = (struct s_140ff4030_32 *)(*(uint64_u *)&g_142518938 + 8);
    }
L_b41:
    v4->f0x10_32 = as_u32(a4);
    v4->f0x0_64 = (uint64_t)a1;
    v4->f0x8_32 = a2;
    v4->f0xc_32 = a3;
    return LeaveCriticalSection(&g_142518958) /* likely */;
}
