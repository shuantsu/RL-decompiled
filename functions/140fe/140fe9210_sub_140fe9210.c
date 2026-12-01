/* sub_140fe9210 @ 0x140fe9210
 * 579 bytes, 53 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe924b EnterCriticalSection (import)
 *   0x140fe92dc sub_140fedb70
 *   0x140fe92fe sub_140fed070
 *   0x140fe9324 sub_140fecf70
 *   0x140fe9349 EnterCriticalSection (import)
 *   0x140fe93df void AK::MemoryMgr::Free(int, void*)
 *   0x140fe93ec void AK::MemoryMgr::Free(int, void*)
 *   0x140fe93f4 sub_140fece70
 *   0x140fe9400 LeaveCriticalSection (import)
 *   0x140fe940c sub_140fed660
 *   0x140fe941f sub_140fecf70
 *   0x140fe9433 LeaveCriticalSection (import)
 * structure: 28 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fe9210(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe9210_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe9210_33 * */
    uint64_t f0x8_64; /* struct s_140fecf70_0 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9210_3) == 28, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_140fe9210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe9210_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9210_32) == 12, "");

struct s_140fe9210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe9210_34 * */
    uint64_t f0x8_64; /* struct s_140fe9210_34 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9210_33) == 24, "");

struct s_140fe9210_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140fe9210_34 * */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64; /* struct s_140fe9210_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9210_34) == 32, "");

struct s_140fe9210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9210_35) == 45, "");

struct s_140fecf70_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe9210 sub_140fe9210 (579 bytes)
// likely: that there is no result (heuristic)
void sub_140fe9210(struct class_141f1a6b8 *this, uint32_t a2, uint32_t a3, struct s_140fe9210_3 *a4)
{
    void *v1;
    uint32_t v2, v10;
    struct s_140fe9210_32 *v3;
    struct s_140fe9210_33 *v4, *v14;
    struct s_140fe9210_34 *v5, *v7, *v15, *v16, *v20;
    int32_t v6, v9;
    struct s_140fe9210_35 *v8;
    struct s_140fecf70_0 *v11, *v21;
    uint64_t v12, v13, v18;
    uint16_t v17;
    uint8_t v19;

    if (a3 == 2) {
        return;
    }
    if (a2 == -1) {
        return;
    }
    v1 = (void *)this + 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = this->f0x90_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(this->f0x88_64 + ((uint64_t)(a2 % v2) << 3));
        while (v3 != NULL) {
            if (v3->f0x8_32 == a2) {
                v4 = (void *)v3 + 16;
                goto L_b7;
            }
            v3 = (struct s_140fe9210_32 *)v3->f0x0_64;
        }
        v4 = NULL;
    L_b7:
        if (v4 != NULL) {
            v5 = (struct s_140fe9210_34 *)v4->f0x8_64;
            if (v5 != NULL) {
                v6 = 0xffffffff;
                v7 = NULL;
                do {
                    if (v5->f0x16_8 == 2) {
                        v8 = (struct s_140fe9210_35 *)v5->f0x18_64;
                        if (v8 != NULL && v8->f0x2c_8 != 0) goto continue_b15;
                    }
                    if (v5->f0x17_8 != 0) goto continue_b15;
                    v9 = v5->f0x10_32;
                    if (v6 < v9) {
                        v6 = v9;
                        v7 = v5;
                    }
                continue_b15:
                    v5 = (struct s_140fe9210_34 *)v5->f0x0_64;
                } while (v5 != NULL);
                if (v7 != NULL) {
                    sub_140fedb70(a4, v4, v7);
                    LeaveCriticalSection(v1) /* likely */;
                    return;
                }
            }
            if (a4->f0x0_64 != (uint64_t)v4) {
                sub_140fed070(*(uint64_u *)&g_142517c40, a4, 1);
                v10 = v4->f0x14_32;
                v4->f0x14_32 = (((v10 + 1) ^ v10) & 0x3fffffff) ^ v10;
            }
            v11 = (struct s_140fecf70_0 *)a4->f0x8_64;
            a4->f0x0_64 = (uint64_t)v4;
            if (v11 != NULL) {
                sub_140fecf70(v11, 0);
            }
            a4->f0x8_64 = 0;
            a4->f0x10_64 = 0;
            a4->f0x18_32 = 0;
        }
    }
    if (a4->f0x0_64 != 0) {
        v12 = *(uint64_u *)&g_142517c40 + 96;
        EnterCriticalSection(v12) /* likely */;
        v13 = a4->f0x10_64;
        if (v13 != 0) {
            v14 = (struct s_140fe9210_33 *)a4->f0x0_64;
            v15 = (struct s_140fe9210_34 *)v14->f0x8_64;
            if (v15 != NULL) {
                v16 = NULL;
                for (;;) {
                    if (v15->f0x8_64 == v13) {
                        v17 = v15->f0x14_16;
                        if (v17 != 0) {
                            v15->f0x14_16 = v17 - 1;
                            if (v17 != 1) break;
                            if (v15->f0x17_8 == 0) break;
                            v18 = v15->f0x0_64;
                            if ((uint64_t)v15 != v14->f0x8_64) {
                                v16->f0x0_64 = v18;
                            } else {
                                v14->f0x8_64 = v18;
                            }
                            if ((uint64_t)v15 == v14->f0x0_64) {
                                v14->f0x0_64 = (uint64_t)v16;
                            }
                            v19 = v15->f0x16_8;
                            if (v19 != 0 && (v19 == 1 || (v19 != 2 && v19 != 3 && v19 == 4))) {
                                AK__MemoryMgr__Free(v15->f0x18_32) /* likely */;
                            }
                            AK__MemoryMgr__Free(16) /* likely */;
                            break;
                        }
                    }
                    v20 = (struct s_140fe9210_34 *)v15->f0x0_64;
                    if (v20 == NULL) break;
                    v16 = v15;
                    v15 = v20;
                }
            }
        }
        sub_140fece70(a4->f0x0_64);
        a4->f0x0_64 = 0;
        LeaveCriticalSection(v12) /* likely */;
        sub_140fed660(a4, a4->f0x0_64, __noarg) /* likely */;
    }
    v21 = (struct s_140fecf70_0 *)a4->f0x8_64;
    a4->f0x0_64 = 0;
    if (v21 != NULL) {
        sub_140fecf70(v21, 0);
    }
    a4->f0x8_64 = 0;
    a4->f0x10_64 = 0;
    a4->f0x18_32 = 0;
    LeaveCriticalSection(v1) /* likely */;
    return;
}
