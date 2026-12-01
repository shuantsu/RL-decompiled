/* class_1420a3848::~class_1420a3848 @ 0x1419375a0
 * name: class_1420a3848::~class_1420a3848 (vtable); C name class_1420a3848__dtor
 * source (likely, from 6 reporter calls): ..\..\software\src\PxsContext.cpp:140, d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcProfiler.h:25, d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\software\include\PxsSubTask.h:126, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62
 * 490 bytes, 14 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419375cd (indirect)
 *   0x1419375da sub_14195deb0
 *   0x1419375f1 (indirect)
 *   0x141937608 sub_1417dc600
 *   0x141937627 sub_1417dc600
 *   0x141937634 sub_14194c6f0
 *   0x141937641 sub_1419387c0
 *   0x14193765b sub_1417dc600
 *   0x141937668 sub_141938550
 *   0x141937682 sub_1417dc600
 *   0x14193768f sub_141937db0
 *   0x14193769c sub_14194c6f0
 *   0x1419376a9 sub_14194c6f0
 *   0x1419376b6 sub_141937bc0
 *   0x1419376c3 sub_141937cc0
 *   0x1419376d0 sub_141937eb0
 *   0x1419376dd sub_14195c670
 *   0x1419376ea sub_14194c6f0
 *   0x1419376f7 sub_141937ac0
 *   0x141937704 sub_141937fa0
 *   0x141937711 sub_141938180
 *   0x141937753 sub_1417dc600
 *   0x14193776f sub_1417dc600
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 *   0x1420a37e0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 *   0x1420a3998 "..\\..\\software\\src\\PxsContext.cpp"
 *   0x1420a3ae0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a3690 g_1420a3690 addr|stored
 *   0x1420a3848 g_1420a3848 stored
 * destructor of class_1420a3848 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420a3848__dtor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64, f0x50_64, f0x78_64, f0x80_32, f0x2278_64, f0x2298_64, f0x22c8_64, f0x22e0_64 */

struct s_14195f670_0; /* likely: accessed elsewhere (types.h) */

struct class_1420a4da8; /* likely: a class, its layout is in types.h */

// 0x1419375a0 class_1420a3848__dtor (490 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_1420a3848__dtor(struct class_1420a3848 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v5;
    struct s_14195f670_0 *v2;
    struct class_1420a4da8 *v3;
    uint32_t v4;

    this->vt = (void *)&g_1420a3848;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 12)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    v2 = (struct s_14195f670_0 *)this->f0x50_64;
    if (v2 != NULL) {
        sub_14195deb0(v2);
    }
    v3 = (struct class_1420a4da8 *)this->f0x22e0_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 0) /* likely */;
        sub_1417dc600();
    }
    if (this->f0x22c8_64 != 0) {
        sub_1417dc600();
    }
    sub_14194c6f0((void *)this + 8888);
    sub_1419387c0((void *)this + 8856);
    sub_1417dc600();
    sub_141938550((void *)this + 8824);
    sub_1417dc600();
    sub_141937db0((void *)this + 8760);
    sub_14194c6f0((void *)this + 8736);
    sub_14194c6f0((void *)this + 8720);
    sub_141937bc0((void *)this + 8656);
    sub_141937cc0((void *)this + 8584);
    sub_141937eb0((void *)this + 8520);
    sub_14195c670((void *)this + 296);
    sub_14194c6f0((void *)this + 272);
    sub_141937ac0((void *)this + 208);
    sub_141937fa0((void *)this + 144);
    sub_141938180((void *)this + 136);
    do {
        v4 = this->f0x80_32;
        this->f0x80_32 = v4 == -1 ? 0 : v4;
    } while (v4 != -1);
    v5 = (void *)this->f0x78_64;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0xffffffff;
    while (v5 != NULL) {
        v5 = *(ptr_u *)v5;
        sub_1417dc600();
    }
    sub_1417dc600();
    this->vt = (void *)&g_1420a3690;
    return;
}
