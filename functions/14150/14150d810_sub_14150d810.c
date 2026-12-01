/* sub_14150d810 @ 0x14150d810
 * 285 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150d8a5 class_14200f718::class_14200f718
 *   0x14150d8b6 sub_1413b0060
 *   0x14150d8c5 sub_1414c8540
 *   0x14150d8d3 sub_1413eb9b0
 *   0x14150d8dd sub_1413aeba0
 *   0x14150d8e7 class_14200f718::~class_14200f718
 *   0x14150d910 (indirect)
 *   0x14150d91e __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142020c10 "{0} : {1}\n"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14201abd0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14150d810(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x12_8 */

struct class_14200f718; /* likely: a class, its layout is in types.h */

// 0x14150d810 sub_14150d810 (285 bytes)
// likely: the result (heuristic)
uint64_t sub_14150d810(struct class_14201abd0 *this, uint64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_578[32];
    uint8_t local_558[8];
    uint64_t local_550;
    uint64_t local_548;
    uint32_t local_540;
    uint64_t local_538;
    uint64_t local_530;
    uint8_t local_528[1024];
    uint8_t local_128[256];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_578;
    }
    if (this->f0x12_8 != 0) {
        v2 = 0xffffffffffffffff;
        for (;;) {
            v3 = v2 + 1;
            v4 = a2 + v3;
            if (*(uint8_t *)v4 != 0) {
                v2 = v3;
            } else {
                break;
            }
        }
        if (*(uint8_t *)(v4 - 1) == 10) {
            v3 = v2;
        }
        local_550 = a2;
        local_538 = (uint64_t)local_128;
        local_540 = 2;
        local_530 = 256;
        local_548 = v3;
        class_14200f718__ctor((struct class_14200f718 *)local_528, &local_540);
        sub_1413b0060(local_528, "{0} : {1}\n");
        sub_1414c8540(local_528, &local_550);
        sub_1413eb9b0(local_528, (void *)this + 24);
        sub_1413aeba0(local_528);
        class_14200f718__dtor((struct class_14200f718 *)local_528);
        v1 = (void *)this->f0x8_64;
        a2 = (uint64_t)local_128;
    }
    v5 = VCALL(v1, 1)(v1, local_558, a2, &shadow_2, 0x24000) /* likely */;
    return v5;
}
