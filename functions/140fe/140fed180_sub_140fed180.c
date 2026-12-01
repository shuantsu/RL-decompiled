/* sub_140fed180 @ 0x140fed180
 * 428 bytes, 25 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fed19d EnterCriticalSection (import)
 *   0x140fed1ec EnterCriticalSection (import)
 *   0x140fed24b sub_140fece70
 *   0x140fed25b LeaveCriticalSection (import)
 *   0x140fed29f sub_141050ec0
 *   0x140fed2ab LeaveCriticalSection (import)
 *   0x140fed2b4 sub_140fed3b0
 *   0x140fed2d2 void AK::MemoryMgr::Free(int, void*)
 *   0x140fed2e7 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 *   LeaveCriticalSection (import)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 *   0x142518d00 g_142518d00 arg
 * interface:
 *   signature: void sub_140fed180(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fed180_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed180_0) == 97, "");

struct s_140fed180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed180_32) == 148, "");

struct s_140fed180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed180_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed180_33) == 12, "");

// 0x140fed180 sub_140fed180 (428 bytes)
// likely: that there is no result (heuristic)
void sub_140fed180(struct s_140fed180_0 *a1, uint8_t a2)
{
    int32_t v1;
    struct s_140fed180_32 *v2;
    void *v3, *v9;
    uint32_t v4, v5, v6, v8;
    struct s_140fed180_33 *v7;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t local_10;

    EnterCriticalSection(&g_142518d00) /* likely */;
    if (a2 == 0) {
        v1 = a1->f0x5c_32;
        a1->f0x5c_32 = v1 - 1;
        if (v1 > 1) {
            LeaveCriticalSection(&g_142518d00) /* likely */; return;
        }
    } else {
        a1->f0x5c_32 = 0;
    }
    v2 = *(ptr_u *)&g_142517c40;
    if ((a1->f0x60_8 & 4) != 0) {
        if (a1->f0x20_64 != 0) {
            v3 = (void *)v2 + 96;
            EnterCriticalSection(v3) /* likely */;
            if (a1->f0x30_32 != 0) {
                v4 = 0;
                do {
                    v5 = *(uint32_u *)(a1->f0x20_64 + (uint64_t)v4 * 12);
                    if (v5 == 0) goto continue_b14;
                    v6 = v2->f0x90_32;
                    if (v6 == 0) goto continue_b14;
                    v7 = *(ptr_u *)(v2->f0x88_64 + ((uint64_t)(v5 % v6) << 3));
                    if (v7 == NULL) goto continue_b14;
                    while (v7->f0x8_32 != v5) {
                        v7 = (struct s_140fed180_33 *)v7->f0x0_64;
                        if (v7 == NULL) break;
                    }
                    if (v7 != NULL) {
                        sub_140fece70((void *)v7 + 16);
                    }
                continue_b14:
                    v8 = v4 + 1;
                    v4 = v8;
                } while (v4 < a1->f0x30_32);
            }
            LeaveCriticalSection(v3) /* likely */;
            a1->f0x60_8 = a1->f0x60_8 & 0xfb;
        }
    }
    if ((int32_t)a1->f0x58_32 > 0) {
        LeaveCriticalSection(&g_142518d00) /* likely */; return;
    }
    v9 = *(ptr_u *)&g_142517c40;
    local_18 = a1->f0x0_32;
    local_14 = a1->f0x4_32;
    local_10 = 0;
    sub_141050ec0(v9 + 160, &local_18);
    LeaveCriticalSection(&g_142518d00) /* likely */;
    sub_140fed3b0(a1);
    if (a1->f0x18_64 != 0) {
        AK__MemoryMgr__Free((((uint32_t)a1->f0x60_8 & 8) << 27) | 0x20000003) /* likely */;
        a1->f0x18_64 = 0;
    }
    if ((a1->f0x60_8 & 2) != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x60_8 = a1->f0x60_8 & 0xfd;
    }
    a1->f0x20_64 = 0;
    AK__MemoryMgr__Free(0) /* likely */; return;
}
