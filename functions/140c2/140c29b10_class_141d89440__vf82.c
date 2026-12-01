/* class_141d89440::vf82 @ 0x140c29b10
 * name: class_141d89440::vf82 (vtable); C name class_141d89440__vf82
 * 464 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c29b70 (indirect)
 *   0x140c29b8b (indirect)
 *   0x140c29b9a memcpy (import)
 *   0x140c29bbe (indirect)
 *   0x140c29bd4 (indirect)
 *   0x140c29bf4 sub_140467610
 *   0x140c29c04 sub_140c46840
 *   0x140c29c3b (indirect)
 *   0x140c29c70 sub_140467610
 *   0x140c29c80 sub_140c46840
 *   0x140c29c9b sub_140396550
 * structure: 10 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7afd8 u"JoinOnlineGame  Return:0x%08X"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d89440 (slot 82, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 82 of 0x141d89440 vtable_141d89440 [code]
 *   slot 82 of 0x141e15df8 vtable_141e15df8 [code]
 *   slot 82 of 0x141e2b1e0 vtable_141e2b1e0 [code]
 * interface:
 *   signature: i32@rax class_141d89440__vf82(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x150_64 */

struct s_140c29b10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29b10_3) == 16, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct class_141d84100; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c29b10 class_141d89440__vf82 (464 bytes)
// likely: the result (heuristic)
int32_t class_141d89440__vf82(struct class_141d89440 *this, uint8_t a2, uint64_t a3, struct s_140c29b10_3 *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4;
    void *v5;
    struct class_141d84100 *v7;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];

    if (this->f0x150_64 != 0) {
        v1 = 0x80004005;
    } else {
        v2 = a4->f0x0_64;
        this->f0x68_64 = v2;
        if (v2 == 0) {
            v1 = 0x80004005;
        } else {
            v3 = this->vt->vf87(this) /* likely */;
            this->f0x150_64 = v3;
            v4 = a4->f0x8_64;
            memcpy(v3, v4, this->vt->vf88(this) /* likely */) /* likely */;
            v5 = (void *)(uint64_t)this->vt;
            if ((*(uint8_t *)(this->f0x68_64 + 184) & 2) != 0) {
                ((struct class_141d89440_vtbl *)v5)->vf100_DumpTempAllocsToFile(this) /* likely */;
                local_48 = a3;
                local_40 = 1;
                sub_140c46840(this, sub_140467610(local_38, (void *)this + 168), &local_48) /* likely */;
                v1 = 0;
            } else {
                v6 = (uint32_t)((struct class_141d89440_vtbl *)v5)->vf95(this, a2) /* likely */;
                if (v6 == 0) {
                    v1 = v6;
                } else {
                    if (v6 != 997) {
                        v1 = v6;
                        goto L_b8;
                    }
                    v1 = v6;
                }
            }
            *(uint8_t *)(this->f0x68_64 + 288) = 1;
            if (v1 == 0) goto L_b13;
        L_b8:
            if (v1 == 997) goto L_b15;
        }
        v7 = (struct class_141d84100 *)this->f0x150_64;
        if (v7 != NULL) {
            v7->vt->vf0_deleting_dtor(v7, 1) /* likely */;
        }
        this->f0x150_64 = 0;
        this->f0x68_64 = 0;
    L_b13:
        if (v1 == 997) goto L_b15;
    }
    local_48 = a3;
    local_40 = v1 == 0;
    sub_140c46840(this, sub_140467610(local_38, (void *)this + 168), &local_48) /* likely */;
L_b15:
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"JoinOnlineGame  Return:0x%08X", v1) /* likely */;
    if (v1 == 0 || v1 == 997) {
        return 1;
    }
    return 0;
}
