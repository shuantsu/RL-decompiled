/* sub_141732850 @ 0x141732850
 * 343 bytes, 20 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173288b InitializeCriticalSection (import)
 *   0x1417328a7 SwitchToThread (import)
 *   0x1417328be EnterCriticalSection (import)
 *   0x1417328ed LeaveCriticalSection (import)
 *   0x14173292c lstrcmpA (import)
 *   0x141732947 malloc (import)
 *   0x141732958 _strdup (import)
 *   0x141732989 LeaveCriticalSection (import)
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9aa0 g_1423a9aa0 read 8
 *   0x1423a9b04 g_1423a9b04 read 4
 *   0x1423a9b08 g_1423a9b08 read|write 4
 *   0x1423a9b0c g_1423a9b0c read|write 4
 *   0x1423a9b10 g_1423a9b10 arg
 *   0x1423a9b70 g_1423a9b70 read|write 8
 * interface:
 *   signature: i64@rax sub_141732850(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141732850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141732850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141732850_32) == 40, "");

// 0x141732850 sub_141732850 (343 bytes)
// likely: the result (heuristic)
uint64_t sub_141732850(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7;
    struct s_141732850_32 *v4, *v5;

    if (a1 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1423a9b08 == 0) {
        v1 = *(uint32_u *)&g_1423a9b0c;
        *(uint32_u *)&g_1423a9b0c = v1 + 1;
        if (v1 != 0) {
            while (*(uint32_u *)&g_1423a9b08 == 0) {
                SwitchToThread() /* likely */;
            }
        } else {
            InitializeCriticalSection(&g_1423a9b10) /* likely */;
            *(uint32_u *)&g_1423a9b08 = 1;
        }
    }
    EnterCriticalSection(&g_1423a9b10) /* likely */;
    if (*(uint32_u *)&g_1423a9b04 != 0) {
        v2 = *(uint64_u *)&g_1423a9aa0;
        if (v2 != 0) {
            if (v2 != (uint64_t)sub_141732850) {
                LeaveCriticalSection(&g_1423a9b10, sub_141732850) /* likely */;
                return ((fn_t)*(uint64_u *)&g_1423a9aa0)(a1) /* likely */;
            }
        }
    }
    v3 = *(uint64_u *)&g_1423a9b70;
    v4 = NULL;
    for (;;) {
        if (v3 == 0) {
            v5 = (struct s_141732850_32 *)malloc(40) /* likely */;
            if (v5 == NULL) {
                v4 = v5;
                break;
            }
            v6 = _strdup(a1) /* likely */;
            v5->f0x8_64 = 0;
            v5->f0x0_64 = v6;
            v5->f0x10_32 = 0;
            v5->f0x18_64 = 0;
            v5->f0x20_64 = 0;
            if (v4 != NULL) {
                v4->f0x20_64 = (uint64_t)v5;
                v4 = v5;
                break;
            }
            *(ptr_u *)&g_1423a9b70 = v5;
            v4 = v5;
            break;
        }
        v4 = (struct s_141732850_32 *)v3;
        v7 = v4->f0x0_64;
        if (v7 != 0) {
            if ((uint32_t)lstrcmpA(v7, a1) /* likely */ == 0) break;
        }
        v3 = v4->f0x20_64;
    }
    LeaveCriticalSection(&g_1423a9b10) /* likely */;
    return (uint64_t)v4;
}
