/* class_141e15aa0::vf82 @ 0x140d32cb0
 * name: class_141e15aa0::vf82 (vtable); C name class_141e15aa0__vf82
 * 439 bytes, 17 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32d1a (indirect)
 *   0x140d32d34 (indirect)
 *   0x140d32d43 memcpy (import)
 *   0x140d32d5f (indirect)
 *   0x140d32d79 (indirect)
 *   0x140d32dd8 (indirect)
 *   0x140d32e0b sub_140467610
 *   0x140d32e1b sub_140c46840
 *   0x140d32e36 sub_140396550
 * tail calls:
 *   class_141d89440::vf82
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e146b0 u"JoinOnlineGame  Return:0x%08X"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 * class: class_141e15aa0 (slot 82, overrides class_141d89440::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf82(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e15aa0::vf104 at 0x140d1812f, through class_141e15aa0::vf82
 */
struct s_140d32cb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32cb0_3) == 16, "");

struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x150_64 */

struct s_140d32cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32cb0_32) == 1044, "");

struct class_141e14e00; /* likely: a class, its layout is in types.h */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d32cb0 class_141e15aa0__vf82 (439 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf82(struct class_141e15aa0 *this, uint8_t a2, uint64_t a3, struct s_140d32cb0_3 *a4)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct s_140d32cb0_32 *v7;
    struct class_141e14e00 *v10;
    bool v11;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return class_141d89440__vf82((struct class_141d89440 *)this, a2, a3, a4);
    }
    if (this->f0x150_64 != 0) {
        v1 = 0x80004005;
    } else {
        v2 = a4->f0x0_64;
        this->f0x68_64 = v2;
        if (v2 != 0) {
            v3 = this->vt->vf87(this) /* likely */;
            this->f0x150_64 = v3;
            v4 = a4->f0x8_64;
            memcpy(v3, v4, this->vt->vf88(this) /* likely */) /* likely */;
            v5 = (void *)(uint64_t)this->vt;
            if ((*(uint8_t *)(this->f0x68_64 + 184) & 2) != 0) {
                ((struct class_141e15aa0_vtbl *)v5)->vf100_DumpTempAllocsToFile(this) /* likely */;
                v6 = (void *)this->f0x68_64;
                v7 = (struct s_140d32cb0_32 *)this->f0x60_64;
                if (v6 == NULL) {
                    v8 = 0;
                } else {
                    v8 = (*(uint8_t *)(v6 + 184) & 6) == 4;
                }
                v7->f0x410_32 = v7->f0x410_32 & 0xffffffdf;
                v7->f0x410_32 = v7->f0x410_32 | (v8 << 5);
                v1 = 0;
            } else {
                v9 = (uint32_t)((struct class_141e15aa0_vtbl *)v5)->vf95(this, shadow_1) /* likely */;
                if (v9 != 0) {
                    v1 = v9;
                    goto L_b11;
                }
                v1 = v9;
            }
            *(uint8_t *)(this->f0x68_64 + 288) = 1;
            goto L_b14;
        }
        v1 = 0x80004005;
    L_b11:
        v10 = (struct class_141e14e00 *)this->f0x150_64;
        if (v10 != NULL) {
            v10->vt->vf0_deleting_dtor(v10, 1) /* likely */;
        }
        this->f0x150_64 = 0;
        this->f0x68_64 = 0;
    L_b14:;
    }
    local_38 = a3;
    v11 = v1 == 0;
    local_30 = v11;
    sub_140c46840(this, sub_140467610(local_48, (void *)this + 168), &local_38) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"JoinOnlineGame  Return:0x%08X", v1) /* likely */;
    return v11;
}
