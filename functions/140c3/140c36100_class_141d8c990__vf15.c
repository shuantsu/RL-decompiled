/* class_141d8c990::vf15 @ 0x140c36100
 * name: class_141d8c990::vf15 (vtable); C name class_141d8c990__vf15
 * 339 bytes, 18 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c36140 memcpy (import)
 *   0x140c3615a memmove (import)
 *   0x140c3616e sub_1402d7bd0
 *   0x140c36195 sub_140324c10
 *   0x140c361c0 memmove (import)
 *   0x140c361d4 sub_1402d7bd0
 *   0x140c361fb sub_140324c10
 *   0x140c36241 sub_1403963c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e7e0 u"FWebSocket::Recv called with no pending data"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d8c990 (slot 15, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 15 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i32@rax class_141d8c990__vf15(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x5c_32, f0x60_64, f0x68_32, f0x6c_32, f0x80_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c36100 class_141d8c990__vf15 (339 bytes)
// likely: the result (heuristic)
int32_t class_141d8c990__vf15(struct class_141d8c990 *this, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1;
    int32_t v2, v3, v5, v7;
    uint32_t v4, v9, v10, v11;
    uint64_t v6, v8, v12, v13, v14;

    if ((int32_t)this->f0x58_32 < 1) {
        if (this->f0x80_32 == 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FWebSocket::Recv called with no pending data", a3, a2) /* likely */;
            return 0;
        }
        *(uint32_u *)a4 = 0;
        return 1;
    }
    v1 = (void *)this->f0x50_64;
    v2 = *(uint32_u *)v1;
    v3 = (int32_t)a3 <= v2 ? (uint32_t)a3 : (uint32_t)v2;
    *(uint32_u *)a4 = v3;
    memcpy(a2, this->f0x60_64, (int64_t)v3) /* likely */;
    v4 = this->f0x68_32;
    v5 = *(uint32_u *)a4;
    if (v4 != (uint32_t)v5) {
        v6 = this->f0x60_64;
        memmove(v6, v6 + v5, (int64_t)(int32_t)(v4 - v5)) /* likely */;
    }
    this->f0x68_32 = this->f0x68_32 - v5;
    v7 = (uint32_t)sub_1402d7bd0(this->f0x68_32, this->f0x6c_32, 1);
    if ((uint32_t)v7 != this->f0x6c_32) {
        this->f0x6c_32 = v7;
        v8 = this->f0x60_64;
        if (v8 != 0 || v7 >= 1) {
            this->f0x60_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
        }
    }
    v9 = *(uint32_u *)a4;
    v10 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v10 - v9;
    if (v10 != v9) {
        return 1;
    }
    v11 = this->f0x58_32;
    if (v11 != 1) {
        v12 = this->f0x50_64;
        memmove(v12, v12 + 4, (int64_t)(int32_t)(v11 - 1) << 2) /* likely */;
    }
    this->f0x58_32 = this->f0x58_32 - 1;
    v13 = sub_1402d7bd0(this->f0x58_32, this->f0x5c_32, 4);
    if ((uint32_t)v13 != this->f0x5c_32) {
        this->f0x5c_32 = v13;
        v14 = this->f0x50_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            this->f0x50_64 = sub_140324c10(v14, (uint32_t)(v13 << 2), 8) /* likely */;
        }
    }
    return 1;
}
