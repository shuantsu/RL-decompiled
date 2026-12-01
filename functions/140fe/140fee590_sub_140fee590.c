/* sub_140fee590 @ 0x140fee590
 * 371 bytes, 33 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fee5b2 EnterCriticalSection (import)
 *   0x140fee6a6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fee6b3 void AK::MemoryMgr::Free(int, void*)
 *   0x140fee6c8 sub_140fece70
 *   0x140fee6f0 LeaveCriticalSection (import)
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fee590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fee590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee590_1) == 52, "");

struct s_140fee590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee590_0) == 148, "");

struct s_140fee590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fee590_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140fee590_33 * */
    uint64_t f0x18_64; /* struct s_140fee590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee590_32) == 32, "");

struct s_140fee590_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140fee590_33 * */
            uint64_t f0x8_64;
            uint8_t _pad_0x10[6];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee590_33) == 32, "");

// 0x140fee590 sub_140fee590 (371 bytes)
// likely: that there is no result (heuristic)
void sub_140fee590(struct s_140fee590_0 *a1, struct s_140fee590_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v12;
    struct s_140fee590_32 *v7;
    struct s_140fee590_33 *v8, *v9, *v10;
    uint8_t v11;

    if (a2->f0x20_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = a2->f0x30_32;
    if (v2 == 0) {
        LeaveCriticalSection(v1) /* likely */;
        return;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        a2->f0x30_32 = v4;
        v5 = *(uint32_u *)(a2->f0x20_64 + (uint64_t)v4 * 12);
        if (v5 == 0) goto continue_b28;
        v6 = a1->f0x90_32;
        if (v6 == 0) goto continue_b28;
        v7 = *(ptr_u *)(a1->f0x88_64 + ((uint64_t)(v5 % v6) << 3));
        if (v7 == NULL) goto continue_b28;
        while (v7->f0x8_32 != v5) {
            v7 = (struct s_140fee590_32 *)v7->f0x0_64;
            if (v7 == NULL) break;
        }
        if (v7 == NULL) goto continue_b28;
        v8 = (struct s_140fee590_33 *)v7->f0x18_64;
        v9 = NULL;
        while (v8 != NULL) {
            if (v8->f0x16_8 == 2) {
                if (v8->f0x18_64 == (uint64_t)a2) {
                    v10 = (struct s_140fee590_33 *)v8->f0x0_64;
                    if ((uint64_t)v8 != v7->f0x18_64) {
                        v9->f0x0_64 = (uint64_t)v10;
                    } else {
                        v7->f0x18_64 = (uint64_t)v10;
                    }
                    if ((uint64_t)v8 == v7->f0x10_64) {
                        v7->f0x10_64 = (uint64_t)v9;
                    }
                    v11 = v8->f0x16_8;
                    if (v11 != 0 && (v11 == 1 || (v11 != 2 && v11 != 3 && v11 == 4))) {
                        AK__MemoryMgr__Free(v8->f0x18_32) /* likely */;
                    }
                    AK__MemoryMgr__Free(16) /* likely */;
                    v8 = v10;
                    continue;
                }
            }
            v9 = v8;
            v8 = (struct s_140fee590_33 *)v8->f0x0_64;
        }
        sub_140fece70((void *)v7 + 16);
    continue_b28:
        v12 = a2->f0x30_32;
        v3 = v12;
    } while (v3 != 0);
    LeaveCriticalSection(v1) /* likely */;
    return;
}
