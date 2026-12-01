/* sub_140fe2b70 @ 0x140fe2b70
 * 290 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe2b97 EnterCriticalSection (import)
 *   0x140fe2c1e GetCurrentThreadId (import)
 *   0x140fe2c2b ResetEvent (import)
 *   0x140fe2c35 LeaveCriticalSection (import)
 *   0x140fe2c45 (indirect)
 *   0x140fe2c4b EnterCriticalSection (import)
 *   0x140fe2c5c LeaveCriticalSection (import)
 *   0x140fe2c66 SetEvent (import)
 *   0x140fe2c72 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe2b70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe2b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2b70_0) == 76, "");

struct s_140fe2b70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2b70_2) == 36, "");

struct s_140fe2b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140fe2b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2b70_32) == 112, "");

// 0x140fe2b70 sub_140fe2b70 (290 bytes)
// likely: that there is no result (heuristic)
void sub_140fe2b70(struct s_140fe2b70_0 *a1, uint32_t a2, struct s_140fe2b70_2 *a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v8;
    struct s_140fe2b70_32 *v3;
    uint64_t v4, v6, v9, v10;
    uint128_t v5, v7;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint128_t local_54;
    uint128_t local_44;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v2) << 3));
        if (v3 != NULL) {
            while (v3->f0x4c_32 != a2) {
                v3 = (struct s_140fe2b70_32 *)v3->f0x68_64;
                if (v3 == NULL) break;
            }
        }
    }
    v4 = v3->f0x50_64;
    if (v4 != 0) {
        if ((v3->f0x60_32 & 0x2000) != 0) {
            v5 = *(uint128_u *)a3;
            local_68 = v3->f0x58_64;
            v6 = v3->f0x28_64;
            v7 = *(uint128_u *)((void *)a3 + 16);
            v8 = a3->f0x20_32;
            local_60 = v6;
            local_34 = v8;
            local_58 = a2;
            local_54 = v5;
            local_30 = 8192;
            local_44 = v7;
            local_28 = a4;
            v9 = GetCurrentThreadId(v6, v7) /* likely */;
            v10 = a1->f0x40_64;
            a1->f0x48_32 = v9;
            ResetEvent(v10) /* likely */;
            LeaveCriticalSection(v1) /* likely */;
            ((fn_t)v4)(8192, &local_68) /* likely */;
            EnterCriticalSection(v1) /* likely */;
            a1->f0x48_32 = 0;
            LeaveCriticalSection(v1) /* likely */;
            SetEvent(a1->f0x40_64) /* likely */;
            return;
        }
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
