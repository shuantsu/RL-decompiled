/* sub_140fe1b00 @ 0x140fe1b00
 * 231 bytes, 19 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe1b19 EnterCriticalSection (import)
 *   0x140fe1b99 GetCurrentThreadId (import)
 *   0x140fe1ba8 LeaveCriticalSection (import)
 * tail calls:
 *   WaitForSingleObject (import)
 *   LeaveCriticalSection (import)
 * structure: 12 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe1b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1b00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe1b00_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1b00_0) == 76, "");

struct s_140fe1b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe1b00_32 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140fe1b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1b00_32) == 112, "");

// 0x140fe1b00 sub_140fe1b00 (231 bytes)
// likely: that there is no result (heuristic)
void sub_140fe1b00(struct s_140fe1b00_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v7, v8, v9, v10;
    struct s_140fe1b00_32 *v3, *v6;
    uint64_t v4, v5, v11;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        v3 = (struct s_140fe1b00_32 *)__clobbered_rcx;
        v4 = __clobbered_rdx;
        v5 = __clobbered_r8;
    } else {
        v3 = (struct s_140fe1b00_32 *)a1->f0x0_64;
        v6 = (struct s_140fe1b00_32 *)v3->f0x0_64;
        if (v6 != NULL) {
            v5 = 0;
            v4 = __clobbered_rdx;
        } else {
            v7 = 0;
            for (;;) {
                v8 = v7 + 1;
                if (v8 >= v2) break;
                v6 = *(ptr_u *)((void *)v3 + ((uint64_t)v8 << 3));
                if (v6 != NULL) {
                    v5 = v8;
                    v4 = __clobbered_rdx;
                    goto L_b7;
                }
                v7 = v8;
            }
            if (v6 == NULL) {
                v4 = __clobbered_rdx;
                v5 = v8;
                goto L_b15;
            }
            v5 = v8;
            v4 = __clobbered_rdx;
        }
        for (;;) {
        L_b7:
            if (v6->f0x28_64 == a2) {
                v6->f0x60_32 = v6->f0x60_32 & 0xfff00000;
                v6->f0x50_64 = 0;
            }
            v3 = (struct s_140fe1b00_32 *)v6->f0x68_64;
            if (v3 != NULL) {
                v6 = v3;
            } else {
                v9 = a1->f0x8_32;
                v6 = v3;
                for (;;) {
                    v10 = (uint32_t)v5 + 1;
                    if (v10 >= v9) {
                        v5 = v10;
                        v4 = v9;
                        break;
                    }
                    v6 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v10 << 3));
                    if (v6 != NULL) {
                        v5 = v10;
                        v4 = v9;
                        goto L_b7;
                    }
                    v5 = v10;
                }
            }
            if (v6 == NULL) break;
        }
    }
L_b15:
    if (a1->f0x48_32 != 0) {
        v11 = GetCurrentThreadId(v3, v4, v5, v2) /* likely */;
        if ((uint32_t)v11 != a1->f0x48_32) {
            LeaveCriticalSection(v1) /* likely */;
            WaitForSingleObject(a1->f0x40_64, 0xffffffff) /* likely */; return;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
