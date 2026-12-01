/* class_141b8c7a8::class_141b8c7a8 @ 0x14043a400
 * name: class_141b8c7a8::class_141b8c7a8 (vtable); C name class_141b8c7a8__ctor
 * 360 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043a434 sub_1403a8120
 *   0x14043a4d8 memmove (import)
 *   0x14043a50f sub_140324820
 *   0x14043a51f sub_1417096b8
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8c7a8 g_141b8c7a8 stored
 *   0x141b8ca18 g_141b8ca18 stored
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * constructor candidate of class_141b8c7a8 [likely: installs]
 * interface:
 *   signature: void class_141b8c7a8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8c7a8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xa0_64, f0xa8_64, f0xb8_64 */

struct s_14043a400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a400_32) == 16, "");

// 0x14043a400 class_141b8c7a8__ctor (360 bytes)
// likely: that there is no result (heuristic)
void class_141b8c7a8__ctor(struct class_141b8c7a8 *this)
{
    uint64_t v1, v10, v13;
    int32_t v2, v4, v7, v8, v9, v11;
    void *v3;
    int64_t v5;
    uint32_t v6;
    struct s_14043a400_32 *v12;

    this->vt = (void *)&g_141b8c7a8;
    this->f0x60_64 = (uint64_t)&g_141b8ca18;
    sub_1403a8120(this);
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_1424f2068;
        if (v2 >= 1) {
            v3 = *(ptr_u *)&g_1424f2060;
            v4 = 0;
            v5 = 0;
            v6 = *(uint64_u *)v3 != v1;
            v7 = 0;
            do {
                v8 = v4 + 1;
                v5 = v5 + 1;
                if (v8 >= v2) {
                    v9 = v8;
                } else {
                    v10 = this->f0xb8_64;
                    v9 = v8;
                    while (v6 == (*(uint64_u *)(v3 + (v5 << 3)) != v10)) {
                        v9 = v9 + 1;
                        v5 = v5 + 1;
                        if (v5 >= v2) break;
                    }
                }
                v11 = v9 - v4;
                if (v6 == 0) goto continue_b11;
                if (v7 != v4) {
                    memmove(v3 + ((int64_t)v7 << 3), v3 + ((int64_t)v4 << 3), (int64_t)v11 << 3, v3) /* likely */;
                    v3 = *(ptr_u *)&g_1424f2060;
                }
                v7 = v7 + v11;
            continue_b11:
                v4 = v9;
                v6 = v6 ^ 1;
            } while (v4 < v2);
            *(uint32_u *)&g_1424f2068 = v7;
        }
        v12 = (struct s_14043a400_32 *)this->f0xb8_64;
        if (v12 != NULL) {
            v12->f0x8_64 = 0;
            v13 = v12->f0x0_64;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                v12->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        this->f0xb8_64 = 0;
    }
    this->f0xa8_64 = 0;
    this->f0xa0_64 = 0;
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
