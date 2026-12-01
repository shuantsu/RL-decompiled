/* sub_140c31550 @ 0x140c31550
 * 356 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c31584 sub_14119c700
 *   0x140c3159f sub_140396550
 *   0x140c315b0 sub_14119d4a0
 *   0x140c315ce sub_140396550
 *   0x140c315e9 memmove (import)
 *   0x140c315fd sub_1402d7bd0
 *   0x140c3161f sub_140324c10
 *   0x140c31643 sub_14119c540
 *   0x140c3164f _errno (import)
 *   0x140c31676 sub_140396550
 *   0x140c3168f sub_14119c700
 *   0x140c316a4 sub_140c2a4a0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a960 u"FSecureSocket::ProcessOutBytes fd = %d"
 *   0x141d7a9b0 u"FSecureSocket::ProcessOutBytes SSL_write sent %d bytes"
 *   0x141d7aa20 u"ProcessOutBytes - SSL_write() this=%p SSL_Error Code=%d errn..."
 *   0x141d7aaa8 u"SSL_write"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d8c7c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140c31550(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x34_32, f0x48_64, f0x50_32, f0x54_32 */

struct s_14119c540_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c31550 sub_140c31550 (356 bytes)
// likely: that there is no result (heuristic)
void sub_140c31550(struct class_141d8c7c8 *this)
{
    uint64_t v1, v4, v6, v7, v9;
    int32_t v2, v5;
    uint32_t v3, v8;

    if (this->f0x28_64 == 0) {
        return;
    }
    if (this->f0x34_32 != 0) {
        return;
    }
    if ((int32_t)this->f0x50_32 < 1) {
        return;
    }
    for (;;) {
        v1 = sub_14119c700(this->f0x28_64);
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::ProcessOutBytes fd = %d", (uint32_t)v1) /* likely */;
        v2 = (uint32_t)sub_14119d4a0(this->f0x28_64, this->f0x48_64, this->f0x50_32);
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::ProcessOutBytes SSL_write sent %d bytes", (uint32_t)v2) /* likely */;
        if (v2 < 1) break;
        v3 = this->f0x50_32;
        if (v3 != (uint32_t)v2) {
            v4 = this->f0x48_64;
            memmove(v4, v4 + v2, (int64_t)(int32_t)(v3 - v2)) /* likely */;
        }
        this->f0x50_32 = this->f0x50_32 - v2;
        v5 = (uint32_t)sub_1402d7bd0(this->f0x50_32, this->f0x54_32, 1);
        if ((uint32_t)v5 == this->f0x54_32) goto continue_b11;
        this->f0x54_32 = v5;
        v6 = this->f0x48_64;
        if (v6 != 0 || v5 >= 1) {
            this->f0x48_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
        }
    continue_b11:
        if ((int32_t)this->f0x50_32 <= 0) {
            return;
        }
    }
    v7 = sub_14119c540(this->f0x28_64, (uint32_t)v2);
    if ((uint32_t)v7 == 5) {
        v8 = *(uint32_u *)_errno() /* likely */;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"ProcessOutBytes - SSL_write() this=%p SSL_Error Code=%d errno = %d ", this->f0x20_64, (uint32_t)v7, v8) /* likely */;
        return;
    }
    if ((uint32_t)v7 != 3) {
        v9 = sub_14119c700(this->f0x28_64);
        sub_140c2a4a0(this, u"SSL_write", (uint32_t)v7, (uint32_t)v9);
    }
    return;
}
