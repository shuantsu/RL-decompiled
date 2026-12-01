/* class_141b72ed8::class_141b72ed8 (3) @ 0x1403a6730
 * name: class_141b72ed8::class_141b72ed8 (3) (vtable); C name class_141b72ed8__ctor_3
 * 429 bytes, 28 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a677e sub_1403a7d30
 *   0x1403a679f (indirect)
 *   0x1403a67a8 Sleep (import)
 *   0x1403a67e7 sub_1403aa140
 *   0x1403a67ee (indirect)
 *   0x1403a6801 sub_1403ab3f0
 *   0x1403a6825 sub_1403963c0
 *   0x1403a6839 sub_140324820
 *   0x1403a686e sub_1402d7bd0
 *   0x1403a6899 sub_140324c10
 *   0x1403a68c9 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6cde0 u"%s failed to route FinishDestroy"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b72ed8 g_141b72ed8 addr|stored
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e74 g_142471e74 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f70 g_1424f1f70 read|write 8
 *   0x1424f1f78 g_1424f1f78 read|write 4
 *   0x1424f1f7c g_1424f1f7c read|write 4
 * constructor candidate of class_141b72ed8 [likely: installs]
 * interface:
 *   signature: i64@rax class_141b72ed8__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72ed8; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x10_64, f0x20_64, f0x38_32 */

struct s_1403a6730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6730_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b72eb8; /* likely: a class, its layout is in types.h */

// 0x1403a6730 class_141b72ed8__ctor_3 (429 bytes)
// likely: the result (heuristic)
uint64_t class_141b72ed8__ctor_3(struct class_141b72ed8 *this)
{
    uint64_t v1, v2, v3, v4, v6, v7, v12;
    struct s_1403a6730_32 *v5;
    int32_t v8, v9, v10;
    void *v11;
    uint32_t v13;
    struct class_141b72eb8 *v14;
    uint64_t local_18;
    uint64_t local_10;

    this->vt = (void *)&g_141b72ed8;
    if (this->f0x38_32 == -1) {
        v1 = (uint64_t)&g_141b72ed8;
    } else if (*(uint32_u *)&g_142471e74 == 0 || *(uint32_u *)&g_1423b8e34 != 0) {
        v1 = (uint64_t)&g_141b72ed8;
    } else {
        if (!((this->f0x10_32 >> 16) & 1)) {
            sub_1403a7d30(this);
            for (;;) {
                v2 = (uint64_t)this->vt->vf10;
                if (v2 == (uint64_t)sub_14028edf0) break;
                if ((uint32_t)((fn_t)v2)(this) /* likely */ != 0) break;
                Sleep(0.0) /* likely */;
            }
            if (this->f0x38_32 != -1) {
                v3 = this->f0x10_64;
                if (!((v3 >> 16) & 1)) {
                    this->f0x10_64 = (v3 & 0xffffffffffffffdf) | 0x10000;
                    v4 = (uint64_t)this->vt->vf12;
                    if (v4 != (uint64_t)sub_1403aa140) {
                        ((fn_t)v4)(this) /* likely */;
                    } else {
                        sub_1403aa140(this);
                    }
                    if ((this->f0x10_8 & 0x20) == 0) {
                        v5 = (struct s_1403a6730_32 *)sub_1403ab3f0(this, &local_18, 0);
                        if (v5->f0x8_32 == 0) {
                            v6 = (uint64_t)&g_141a682c0;
                        } else {
                            v6 = v5->f0x0_64;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s failed to route FinishDestroy", v6) /* likely */;
                        local_10 = 0;
                        v7 = local_18;
                        if (v7 != 0) {
                            sub_140324820(v7) /* likely */;
                        }
                    }
                }
            }
        }
        *(uint64_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)(int32_t)this->f0x38_32 << 3)) = 0;
        v8 = *(uint32_u *)&g_1424f1f78;
        v9 = v8 + 1;
        *(uint32_u *)&g_1424f1f78 = v9;
        v10 = *(uint32_u *)&g_1424f1f7c;
        if (v9 <= v10) {
            v11 = *(ptr_u *)&g_1424f1f70;
        } else {
            v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 4);
            *(uint32_u *)&g_1424f1f7c = v12;
            v11 = *(ptr_u *)&g_1424f1f70;
            if (v11 != NULL || (int32_t)v12 >= 1) {
                v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 2), 8) /* likely */;
                *(ptr_u *)&g_1424f1f70 = v11;
            }
        }
        v13 = this->f0x38_32;
        *(uint32_u *)(v11 + ((int64_t)v8 << 2)) = v13;
        v1 = v13;
    }
    v14 = (struct class_141b72eb8 *)this->f0x20_64;
    if (v14 != NULL) {
        v1 = v14->vt->vf1_deleting_dtor(v14, 1) /* likely */;
    }
    return v1;
}
