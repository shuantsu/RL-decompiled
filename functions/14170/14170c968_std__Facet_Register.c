/* void std::_Facet_Register(class std::_Facet_base*) @ 0x14170c968
 * name: ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z (library signature, likely: MSVC 14.44 msvcp140_2.dll); C name std__Facet_Register
 * library signature: code
 * 61 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170c976 malloc (import)
 *   0x14170c99f void std::_Xbad_alloc(void) (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425370f0 g_1425370f0 read|write 8
 * interface:
 *   signature: void std__Facet_Register(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170c968_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170c968_32) == 16, "");

// 0x14170c968 std__Facet_Register (61 bytes)
// likely: that there is no result (heuristic)
void std__Facet_Register(void *a1)
{
    struct s_14170c968_32 *v1;

    v1 = (struct s_14170c968_32 *)malloc(16) /* likely */;
    if (v1 == NULL) {
        std__Xbad_alloc(__noarg, v1) /* likely */;
        __trap("bp");
    }
    v1->f0x0_64 = *(uint64_u *)&g_1425370f0;
    v1->f0x8_64 = (uint64_t)a1;
    *(ptr_u *)&g_1425370f0 = v1;
    return;
}
