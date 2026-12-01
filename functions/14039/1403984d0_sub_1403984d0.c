/* sub_1403984d0 @ 0x1403984d0
 * 255 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba470
 * calls:
 *   0x1403984e9 TlsAlloc (import)
 *   0x1403984ff TlsGetValue (import)
 *   0x140398518 sub_140324960
 *   0x140398535 memset (import)
 *   0x14039855b void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14039856f memset (import)
 *   0x140398574 GetCurrentThreadId (import)
 *   0x1403985a7 TlsAlloc (import)
 *   0x1403985c0 TlsSetValue (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423f1e1c g_1423f1e1c read|write 4
 *   0x1423f1e20 g_1423f1e20 read|write 4
 * interface:
 *   signature: i64@rax sub_1403984d0()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403984d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[900];
    uint32_t f0x384_32;
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403984d0_32) == 912, "");

// 0x1403984d0 sub_1403984d0 (255 bytes)
// likely: the result (heuristic)
void *sub_1403984d0(void)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_1403984d0_32 *v3;
    uint64_t local_18;

    v1 = *(uint32_u *)&g_1423f1e20;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint32_u *)&g_1423f1e1c;
    } else {
        *(uint32_u *)&g_1423f1e20 = v1 | 1;
        v2 = TlsAlloc() /* likely */;
        *(uint32_u *)&g_1423f1e1c = v2;
    }
    v3 = (struct s_1403984d0_32 *)TlsGetValue((uint32_t)v2) /* likely */;
    if (v3 != NULL) {
        return (void *)v3;
    }
    v3 = (struct s_1403984d0_32 *)sub_140324960(912, 8) /* likely */;
    if (v3 != NULL) {
        memset(v3, 0, 912) /* likely */;
        local_18 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator(v3, 16, 32, sub_1402d32a0);
    }
    memset(v3, 0, 912) /* likely */;
    v3->f0x38c_32 = (uint32_t)GetCurrentThreadId() /* likely */;
    v3->f0x384_32 = 2;
    v3->f0x388_32 = 0x3dcccccd;
    v4 = *(uint32_u *)&g_1423f1e20;
    if (((uint8_t)v4 & 1) != 0) {
        v5 = *(uint32_u *)&g_1423f1e1c;
    } else {
        *(uint32_u *)&g_1423f1e20 = v4 | 1;
        v5 = TlsAlloc() /* likely */;
        *(uint32_u *)&g_1423f1e1c = v5;
    }
    TlsSetValue((uint32_t)v5, v3) /* likely */;
    return (void *)v3;
}
