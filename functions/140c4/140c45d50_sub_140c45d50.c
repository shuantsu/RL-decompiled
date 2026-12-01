/* sub_140c45d50 @ 0x140c45d50
 * 302 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c45d64 sub_140c30a80
 *   0x140c45d6d sub_14119ce50
 *   0x140c45d97 SSL_shutdown
 *   0x140c45dbf sub_14119c540
 *   0x140c45dd3 _errno (import)
 *   0x140c45dfa sub_140396550
 *   0x140c45e03 sub_14119c700
 *   0x140c45e18 sub_140c2a4a0
 *   0x140c45e24 QueryPerformanceCounter (import)
 *   0x140c45e64 sub_140396550
 *   0x140c45e70 (indirect)
 * tail calls:
 *   sub_140396550
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a1d8 u"SSL_pending sleep"
 *   0x141d7a200 u"TickShutdown - SSL_shutdown() this=%p SSL_Error Code=%d errn..."
 *   0x141d7a288 u"SSL_shutdown"
 *   0x141d7a2b0 u"FSecureSocket::TickShutdown this=%p shutdown timed out"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d8c7c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140c45d50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x80_64 */

struct s_14119c540_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c45d50 sub_140c45d50 (302 bytes)
// likely: that there is no result (heuristic)
void sub_140c45d50(struct class_141d8c7c8 *this)
{
    int32_t v1;
    void *v2, *v7;
    uint64_t v3, v6;
    uint32_t v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x28_64 == 0) {
        return;
    }
    sub_140c30a80(this);
    if ((int32_t)sub_14119ce50(this->f0x28_64) >= 1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"SSL_pending sleep") /* likely */; return;
    }
    v1 = (uint32_t)SSL_shutdown(this->f0x28_64);
    if (v1 >= 1) {
        v2 = (void *)this->f0x20_64;
        VCALL(v2, 1)(v2) /* likely */; return;
    }
    if (v1 <= -1) {
        v3 = sub_14119c540(this->f0x28_64, (uint32_t)v1);
        v4 = v3 - 2;
        if (v4 >= 2) {
            if ((uint32_t)v3 == 5) {
                v5 = *(uint32_u *)_errno(v4) /* likely */;
                sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"TickShutdown - SSL_shutdown() this=%p SSL_Error Code=%d errno = %d ", this->f0x20_64, (uint32_t)v3, v5) /* likely */;
            }
            v6 = sub_14119c700(this->f0x28_64);
            sub_140c2a4a0(this, u"SSL_shutdown", (uint32_t)v3, (uint32_t)v6);
            v7 = (void *)this->f0x20_64;
            VCALL(v7, 1)(v7) /* likely */;
            return;
        }
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    if ((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 >= this->f0x80_f64) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::TickShutdown this=%p shutdown timed out", this) /* likely */;
        v7 = (void *)this->f0x20_64;
        VCALL(v7, 1)(v7) /* likely */;
    }
    return;
}
