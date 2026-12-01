/* sub_140fe26c0 @ 0x140fe26c0
 * 346 bytes, 15 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe2707 EnterCriticalSection (import)
 *   0x140fe2789 GetCurrentThreadId (import)
 *   0x140fe2797 ResetEvent (import)
 *   0x140fe27a1 LeaveCriticalSection (import)
 *   0x140fe27b1 (indirect)
 *   0x140fe27b7 EnterCriticalSection (import)
 *   0x140fe27c5 LeaveCriticalSection (import)
 *   0x140fe27cf SetEvent (import)
 *   0x140fe27db LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe26c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe26c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe26c0_0) == 76, "");

struct s_140fe26c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe26c0_32) == 24, "");

struct s_140fe26c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* struct s_140fe26c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe26c0_33) == 112, "");

// 0x140fe26c0 sub_140fe26c0 (346 bytes)
// likely: that there is no result (heuristic)
void sub_140fe26c0(struct s_140fe26c0_0 *a1, void *a2, uint32_t a3)
{
    struct s_140fe26c0_32 *v1;
    uint64_t v2, v7, v9, v10;
    uint32_t v3, v5, v8;
    void *v4;
    struct s_140fe26c0_33 *v6;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;

    if (a3 == 0) {
        return;
    }
    v1 = a2 + 8;
    v2 = a3;
    do {
        v3 = v1->f0x14_32;
        v4 = (void *)a1 + 24;
        EnterCriticalSection(v4) /* likely */;
        v5 = a1->f0x8_32;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v3 % v5) << 3));
            if (v6 != NULL) {
                while (v6->f0x4c_32 != v3) {
                    v6 = (struct s_140fe26c0_33 *)v6->f0x68_64;
                    if (v6 == NULL) break;
                }
            }
        }
        if ((v6->f0x60_8 & 4) != 0) {
            v7 = v6->f0x50_64;
            if (v7 != 0) {
                local_48 = v6->f0x58_64;
                local_40 = v6->f0x28_64;
                v8 = v6->f0x24_32;
                local_30 = *(uint32_u *)((void *)v1 - 8);
                local_2c = *(uint32_u *)((void *)v1 - 4);
                local_28 = v1->f0x0_64;
                local_20 = v1->f0x8_32;
                local_38 = v3;
                local_34 = v8;
                v9 = GetCurrentThreadId(v8) /* likely */;
                v10 = a1->f0x40_64;
                a1->f0x48_32 = v9;
                ResetEvent(v10) /* likely */;
                LeaveCriticalSection(v4) /* likely */;
                ((fn_t)v7)(4, &local_48) /* likely */;
                EnterCriticalSection(v4) /* likely */;
                a1->f0x48_32 = 0;
                LeaveCriticalSection(v4) /* likely */;
                SetEvent(a1->f0x40_64) /* likely */;
                goto continue_b11;
            }
        }
        LeaveCriticalSection(v4) /* likely */;
    continue_b11:
        v1 = (void *)v1 + 40;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
