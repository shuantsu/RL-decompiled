/* class_141ffeeb0::class_141ffeeb0 (12) @ 0x1400d3670
 * name: class_141ffeeb0::class_141ffeeb0 (12) (vtable); C name class_141ffeeb0__ctor_12
 * 162 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d3720, unwind sub_1400d3740
 * calls:
 *   0x1400d369b sub_1405ce560
 *   0x1400d36ab class_141c3bf80::class_141c3bf80 (2)
 *   0x1400d36f0 sub_1417096b8
 *   0x1400d370a _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001bc5 "IteratedHashBase: input data exceeds maximum allowed by hash..."
 * globals:
 *   0x141ffeeb0 g_141ffeeb0 stored
 * constructor candidate of class_141ffeeb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ffeeb0__ctor_12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ce560_2; /* likely: accessed elsewhere (types.h) */

struct class_141ffeeb0; /* likely: a class, its layout is in types.h */

// 0x1400d3670 class_141ffeeb0__ctor_12 (162 bytes)
// likely: the result (heuristic)
struct class_141ffeeb0 *class_141ffeeb0__ctor_12(struct class_141ffeeb0 *this, struct s_1405ce560_2 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;
    uint64_t local_40;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    sub_1405ce560(&local_40, "IteratedHashBase: input data exceeds maximum allowed by hash function ", a2);
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)this, 4, &local_40);
    this->vt = (void *)&g_141ffeeb0;
    v1 = local_28;
    if (v1 < 16) {
        this->vt = (void *)&g_141ffeeb0;
        return this;
    }
    v2 = (void *)local_40;
    v3 = v1 + 1;
    if (v3 >= 4096) {
        v4 = v2 - 8;
        v5 = v4 - *(uint64_u *)v4;
        if ((uint64_t)v5 > 31) {
            _invalid_parameter_noinfo_noreturn(v5, v3) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    this->vt = (void *)&g_141ffeeb0;
    return this;
}
