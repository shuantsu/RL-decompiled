/* sub_1416b6420 @ 0x1416b6420
 * 259 bytes, 7 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b6431 ImmGetContext (import)
 *   0x1416b6447 ImmNotifyIME (import)
 *   0x1416b6459 ImmNotifyIME (import)
 *   0x1416b6465 sub_1416c1370
 *   0x1416b648c MapVirtualKeyW (import)
 *   0x1416b64a6 SendInput (import)
 *   0x1416b64e9 (indirect)
 *   0x1416b650a (indirect)
 * tail calls:
 *   ImmReleaseContext
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c570 "RemoveInputWindow"
 * interface:
 *   signature: void sub_1416b6420(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x98_32, f0xa8_64, f0xd0_64 */

struct class_14205cdb0; /* likely: a class, its layout is in types.h */

struct s_1416b6420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6420_32) == 32, "");

// 0x1416b6420 sub_1416b6420 (259 bytes)
// likely: that there is no result (heuristic)
void sub_1416b6420(struct class_14205c3f8 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint16_t v4;
    uint32_t local_38;
    uint16_t local_30;
    uint16_t local_2e;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = ImmGetContext(a1->f0x28_64) /* likely */;
    ImmNotifyIME(v1, 21, 4, 0) /* likely */;
    ImmNotifyIME(v1, 17, 0, 0) /* likely */;
    sub_1416c1370(a1->f0xd0_64);
    if (a1->f0x98_32 - 5 <= 1) {
        local_38 = 1;
        local_30 = 27;
        local_2e = (uint16_t)MapVirtualKeyW(27, 0) /* likely */;
        SendInput(1, &local_38, 40) /* likely */;
    }
    v2 = (void *)a1->f0x40_64;
    local_28 = 0;
    local_20 = 0;
    *(uint16_u *)v2 = 0;
    v3 = *(ptr_u *)(a1->f0xa8_64 + 24);
    if (v3 == NULL) {
        v4 = 0;
        v5 = NULL;
    } else {
        VCALL(v3, 15)(v3, "RemoveInputWindow", &local_38, 0, 0) /* likely */;
        v4 = local_20;
        v5 = (void *)local_28;
    }
    if (((uint8_t)(v4 >> 6) & 1) != 0) {
        VCALL(v5, 2)(v5, &local_38, local_18) /* likely */;
    }
    ImmReleaseContext(a1->f0x28_64, v1) /* likely */; return;
}
