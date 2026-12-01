/* sub_1417329b0 @ 0x1417329b0
 * 361 bytes, 23 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417329eb InitializeCriticalSection (import)
 *   0x141732a07 SwitchToThread (import)
 *   0x141732a1e EnterCriticalSection (import)
 *   0x141732a4d LeaveCriticalSection (import)
 *   0x141732ab9 malloc (import)
 *   0x141732acd _wcsdup (import)
 *   0x141732afb LeaveCriticalSection (import)
 * tail calls:
 *   (through a pointer)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9ab0 g_1423a9ab0 read 8
 *   0x1423a9b04 g_1423a9b04 read 4
 *   0x1423a9b08 g_1423a9b08 read|write 4
 *   0x1423a9b0c g_1423a9b0c read|write 4
 *   0x1423a9b10 g_1423a9b10 arg
 *   0x1423a9b70 g_1423a9b70 read|write 8
 * interface:
 *   signature: i64@rax sub_1417329b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417329b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1417329b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417329b0_32) == 40, "");

// 0x1417329b0 sub_1417329b0 (361 bytes)
// likely: the result (heuristic)
uint64_t sub_1417329b0(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    struct s_1417329b0_32 *v4, *v5;
    void *v7, *v8;
    uint16_t v9, v10;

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
        v2 = *(uint64_u *)&g_1423a9ab0;
        if (v2 != 0) {
            if (v2 != (uint64_t)sub_1417329b0) {
                LeaveCriticalSection(&g_1423a9b10, sub_1417329b0) /* likely */;
                return ((fn_t)*(uint64_u *)&g_1423a9ab0)(a1) /* likely */;
            }
        }
    }
    v3 = *(uint64_u *)&g_1423a9b70;
    v4 = NULL;
    for (;;) {
        if (v3 == 0) {
            v5 = (struct s_1417329b0_32 *)malloc(40) /* likely */;
            if (v5 == NULL) {
                v4 = v5;
                break;
            }
            v5->f0x0_64 = 0;
            v6 = _wcsdup(a1) /* likely */;
            v5->f0x10_32 = 0;
            v5->f0x8_64 = v6;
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
        v4 = (struct s_1417329b0_32 *)v3;
        v7 = (void *)v4->f0x8_64;
        if (v7 == NULL) goto continue_b17;
        v8 = v7;
        do {
            v9 = *(uint16_u *)v8;
            v10 = *(uint16_u *)(v8 + (a1 - (uint64_t)v7));
            if (v9 != v10) break;
            v8 = v8 + 2;
        } while (v10 != 0);
        if (v9 == v10) break;
    continue_b17:
        v3 = v4->f0x20_64;
    }
    LeaveCriticalSection(&g_1423a9b10) /* likely */;
    return (uint64_t)v4;
}
