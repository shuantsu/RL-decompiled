/* sub_140d71ca0 @ 0x140d71ca0
 * 181 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d71cd2 EOS_RTCAudio_AddNotifyAudioDevicesChanged (import)
 *   0x140d71d04 EOS_EULATracking_AddNotifyUserAgreementStatusUpdate (import)
 *   0x140d71d28 sub_1403a9c70
 *   0x140d71d39 (indirect)
 *   0x140d71d3e sub_140d68930
 * tail calls:
 *   sub_140d68d10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f078 g_14250f078 read|write 8
 *   0x14250f080 g_14250f080 read|write 8
 *   0x14250fae0 g_14250fae0 read 8
 * interface:
 *   signature: void sub_140d71ca0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d71ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71ca0_0) == 128, "");

// 0x140d71ca0 sub_140d71ca0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_140d71ca0(struct s_140d71ca0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint64_u *)&g_14250f078 == 0) {
        shadow_0 = 1;
        *(uint64_u *)&g_14250f078 = EOS_RTCAudio_AddNotifyAudioDevicesChanged(a1->f0x68_64, &shadow_0, a1, sub_140d75be0) /* likely */;
    }
    if (*(uint64_u *)&g_14250f080 == 0) {
        v1 = a1->f0x78_64;
        shadow_0 = 1;
        *(uint64_u *)&g_14250f080 = EOS_EULATracking_AddNotifyUserAgreementStatusUpdate(v1, &shadow_0, a1, sub_140d6b1f0) /* likely */;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250fae0, 0), 0, 0) /* likely */;
    sub_140d68930(a1);
    sub_140d68d10(a1); return;
}
