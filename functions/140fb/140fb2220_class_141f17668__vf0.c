/* class_141f17668::vf0 @ 0x140fb2220
 * name: class_141f17668::vf0 (vtable); C name class_141f17668__vf0
 * 297 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2235 sub_140fa2eb0
 *   0x140fb2248 sub_140fb1bc0
 *   0x140fb2304 sub_140fd27f0
 *   0x140fb2310 QueryPerformanceCounter (import)
 *   0x140fb232c sub_140fb1d40
 *   0x140fb2331 LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fcd0 g_14238fcd0 read 1
 *   0x14238fe70 g_14238fe70 read 4
 *   0x142517cb0 g_142517cb0 read 4
 *   0x1425184c8 g_1425184c8 read 4
 *   0x142518a2c g_142518a2c read 4
 * class: class_141f17668 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f17668 vtable_141f17668 [code]
 * interface:
 *   signature: void class_141f17668__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct class_141f17668; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8 */

struct s_140fb2220_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[151];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2220_32) == 180, "");

// 0x140fb2220 class_141f17668__vf0 (297 bytes)
// likely: that there is no result (heuristic)
void class_141f17668__vf0(struct class_141f17668 *this, struct s_140fa1b60_0 *a2)
{
    uint64_t v1, v6;
    struct s_140fb2220_32 *v2, *v3;
    uint32_t v4, v5;
    int64_t v7;

    sub_140fa2eb0();
    if (this->f0x10_8 == 0) {
        v1 = sub_140fb1bc0(this->f0x8_64);
    } else {
        v1 = 0;
    }
    *(uint32_u *)this->f0x8_64 = v1;
    *(uint32_u *)(this->f0x8_64 + 4) = 0;
    v2 = (struct s_140fb2220_32 *)this->f0x8_64;
    v2->f0x8_8 = (int32_t)v2->f0x0_32 > 0;
    v3 = (struct s_140fb2220_32 *)this->f0x8_64;
    if (v3->f0x8_8 == 0) {
        v3->f0xb0_32 = v3->f0xb0_32 + 1;
        v4 = *(uint32_u *)&g_142517cb0;
        v5 = *(uint32_u *)&g_14238fe70;
        v6 = v4 % v5;
        if (v3->f0xb0_32 > v4 / v5 && (*(uint32_u *)&g_1425184c8 != 2 || *(uint8_t *)&g_14238fcd0 != 0)) {
            if ((float)(int64_t)(v3->f0xa8_64 - v3->f0xa0_64) / *(float_u *)&g_142518a2c > (float)(int64_t)(uint64_t)v4) {
                sub_140fd27f0(1, (v6 & 0xffffffffffffff00) | 1) /* likely */;
                QueryPerformanceCounter((void *)v3 + 160) /* likely */;
                v3->f0xb0_32 = 0;
            }
        }
    } else {
        v7 = v3->f0xa8_64;
        if ((int64_t)v3->f0xa0_64 < v7) {
            v3->f0xa0_64 = v7;
        }
        *(uint32_u *)(this->f0x8_64 + 176) = 0;
    }
    sub_140fb1d40(this->f0x8_64, a2);
    LeaveCriticalSection() /* likely */;
    return;
}
