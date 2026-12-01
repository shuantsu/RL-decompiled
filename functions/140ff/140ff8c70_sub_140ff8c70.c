/* sub_140ff8c70 @ 0x140ff8c70
 * 225 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff8c87 EnterCriticalSection (import)
 *   0x140ff8cf9 sub_140ff79a0
 *   0x140ff8d1f void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425189c0 g_1425189c0 arg
 *   0x1425189e8 g_1425189e8 read|write 8
 *   0x1425189f0 g_1425189f0 read|write 4
 *   0x1425189f4 g_1425189f4 write 4
 *   0x1425189f8 g_1425189f8 read|write 4
 * interface:
 *   signature: void sub_140ff8c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff8c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64; /* struct s_140ff8c70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff8c70_32) == 128, "");

// 0x140ff8c70 sub_140ff8c70 (225 bytes)
// likely: that there is no result (heuristic)
void sub_140ff8c70(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_140ff8c70_32 *v3, *v4, *v5;

    EnterCriticalSection(&g_1425189c0) /* likely */;
    v1 = *(uint32_u *)&g_1425189f0;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1425189e8 + ((uint64_t)(((uint32_t)(a1 >> 4) ^ (uint32_t)((uint64_t)a2 >> 4)) % v1) << 3);
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = NULL;
            while (v3->f0x8_64 != (uint64_t)a2 || v3->f0x38_64 != a1) {
                v5 = (struct s_140ff8c70_32 *)v3->f0x78_64;
                if (v5 == NULL) goto L_b11;
                v4 = v3;
                v3 = v5;
            }
            if (v3 != NULL) {
                v6 = v3->f0x78_64;
                if (v4 == NULL) {
                    *(uint64_u *)v2 = v6;
                } else {
                    v4->f0x78_64 = v6;
                }
                *(uint32_u *)&g_1425189f8 = *(uint32_u *)&g_1425189f8 - 1;
                sub_140ff79a0(v3);
            }
        }
    }
L_b11:
    if (*(uint32_u *)&g_1425189f8 == 0) {
        if (*(uint64_u *)&g_1425189e8 != 0) {
            *(uint32_u *)&g_1425189f0 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            *(uint64_u *)&g_1425189e8 = 0;
            *(uint32_u *)&g_1425189f4 = 0;
        }
    }
    LeaveCriticalSection(&g_1425189c0) /* likely */; return;
}
