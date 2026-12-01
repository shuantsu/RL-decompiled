/* class_141f24178::vf6 @ 0x1410aae00
 * name: class_141f24178::vf6 (vtable); C name class_141f24178__vf6
 * 287 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aae30 EnterCriticalSection (import)
 *   0x1410aae8f sub_1410aa540
 *   0x1410aaeb7 sub_1410a58f0
 *   0x1410aaebf sub_1410ab040
 *   0x1410aaee6 sub_1410a8f60
 *   0x1410aaeef sub_1410ab520
 *   0x1410aaef8 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24178 (slot 6, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x141f24178 vtable_141f24178 [code]
 *   slot 6 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: i8@rax class_141f24178__vf6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24178; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xf8_64, f0x108_64 */

struct s_1410aae00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aae00_1) == 24, "");

struct s_1410ab520_0; /* likely: accessed elsewhere (types.h) */

// 0x1410aae00 class_141f24178__vf6 (287 bytes)
// likely: the result (heuristic)
int8_t class_141f24178__vf6(struct class_141f24178 *this, struct s_1410aae00_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v5;
    uint8_t v2, v4;
    bool v3;
    uint32_t v6, v7;

    v1 = (void *)this + 48;
    v2 = 0;
    EnterCriticalSection(v1) /* likely */;
    v3 = a2 == NULL;
    if (v3) {
        v4 = 0;
        v5 = (void *)this + 248;
    } else if (a3 != 1) {
        v4 = 0;
        v5 = (void *)this + 248;
    } else {
        v6 = a2->f0x14_32;
        if (((uint8_t)v6 & 7) == 2) {
            v4 = 0;
            v5 = (void *)this + 248;
        } else {
            if (this->f0xf8_64 != (uint64_t)a2) {
                a2->f0x14_32 = a4 != 0 ? (v6 & 0xfffffff9) | a3 : (v6 & 0xfffffffb) | 3;
                LeaveCriticalSection(v1) /* likely */;
                return v2;
            }
            v4 = a3;
            v5 = (void *)this + 248;
        }
    }
    if (!v3) {
        sub_1410aa540(this, a2, v4);
        if (a4 == 0) {
            v7 = a2->f0x14_32;
            if (((uint8_t)v7 & 7) != 2) {
                a2->f0x14_32 = (v7 & 0xfffffffb) | 3;
            }
        }
        sub_1410a58f0(this, a2, v4);
        sub_1410ab040(this);
        v2 = 1;
    }
    sub_1410a8f60(this, a3);
    sub_1410ab520(this->f0x60_64);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
