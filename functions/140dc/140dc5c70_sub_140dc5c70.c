/* sub_140dc5c70 @ 0x140dc5c70
 * 294 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc5ca5 GetClipCursor (import)
 *   0x140dc5d05 ClipCursor (import)
 *   0x140dc5d23 ImmGetContext (import)
 *   0x140dc5d35 ImmAssociateContext (import)
 *   0x140dc5d3d ImmDestroyContext (import)
 *   0x140dc5d5e sub_140649560
 *   0x140dc5d7e DestroyWindow (import)
 *   0x140dc5d8c __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425106f0 g_1425106f0 read|write 4,8
 *   0x1425106f4 g_1425106f4 read 4
 *   0x1425106f8 g_1425106f8 read|write 4,8
 *   0x1425106fc g_1425106fc read 4
 * interface:
 *   signature: void sub_140dc5c70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc5c70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[104];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[1084];
            uint32_t f0x504_32;
            uint32_t f0x508_32;
            uint32_t f0x50c_32;
            uint32_t f0x510_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint64_t f0x504_64;
            uint64_t f0x50c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5c70_0) == 1300, "");

// 0x140dc5c70 sub_140dc5c70 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140dc5c70(struct s_140dc5c70_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];

    if (a1->f0xc0_64 != 0) {
        if ((uint32_t)GetClipCursor(local_28) /* likely */ != 0 && *(uint32_u *)&g_1425106f4 == a1->f0x508_32) {
            if (*(uint32_u *)&g_1425106f0 == a1->f0x504_32 && *(uint32_u *)&g_1425106fc == a1->f0x510_32) {
                if (*(uint32_u *)&g_1425106f8 == a1->f0x50c_32) {
                    a1->f0x50c_64 = 0;
                    a1->f0x504_64 = 0;
                    *(uint64_u *)&g_1425106f8 = 0;
                    *(uint64_u *)&g_1425106f0 = 0;
                    ClipCursor(0) /* likely */;
                }
            }
        }
    }
    v1 = a1->f0xc0_64;
    a1->f0x50_64 = 0;
    if (v1 != 0) {
        v2 = ImmGetContext(v1) /* likely */;
        if (v2 != 0) {
            ImmAssociateContext(v1, 0) /* likely */;
            ImmDestroyContext(v2) /* likely */;
        }
    }
    sub_140649560((void *)a1 + 8, 1, 0, 0, 0, 0);
    v3 = a1->f0xc0_64;
    if (v3 != 0) {
        DestroyWindow(v3) /* likely */;
    }
    return;
}
